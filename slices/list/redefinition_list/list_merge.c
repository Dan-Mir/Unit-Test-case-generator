#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _ListNode {
    ListValue data;
    struct _ListNode *prev;
    struct _ListNode *next;
} ListNode;

typedef struct _List {
    struct _ListNode *head;
    struct _ListNode *tail;
    unsigned int length;
} List;

static ListNode * list_merge(ListNode *head1, ListNode *head2, ListCompareFunc compare_func)
{
    if (head1 == NULL)
        return head2;
    if (head2 == NULL)
        return head1;

    ListNode *new_head, *tmp;
    if (compare_func(head1->data, head2->data) <= 0) {
        new_head = head1;
        head1 = head1->next;
    } else {
        new_head = head2;
        head2 = head2->next;
    }

    tmp = new_head;
    while (head1 != NULL && head2 != NULL) {
        if (compare_func(head1->data, head2->data) <= 0) {
            tmp->next = head1;
            head1 = head1->next;
        } else {
            tmp->next = head2;
            head2 = head2->next;
        }

        tmp->next->prev = tmp;
        tmp = tmp->next;
    }

    if (head1 == NULL && head2 == NULL) {
        tmp->next = NULL;
    } else if (head1 == NULL) {
        tmp->next = head2;
        tmp->next->prev = tmp;
    } else if (head2 == NULL) {
        tmp->next = head1;
        tmp->next->prev = tmp;
    }

    return new_head;
}
