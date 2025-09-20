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

void list_free(List *list)
{
    ListNode *node = list->head;

    while (node != NULL) {
        ListNode *next = node->next;
        free(node);
        node = next;
    }

    free(list);
}
