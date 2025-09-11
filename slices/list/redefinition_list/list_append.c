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

int list_append(List *list, ListValue data)
{
    ListNode *node = listnode_new(data);
    if (node == NULL) {
        return -1;
    }

    if (list->length == 0) {
        list->head = node;
    } else {
        list->tail->next = node;
    }

    node->prev = list->tail;
    list->tail = node;
    ++(list->length);
    return 0;
}
