#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListNode *list_remove_node(List *list, ListNode *node)
{
    if (list->head == node) {
        list->head = node->next;
    }

    if (list->tail == node) {
        list->tail = node->prev;
    }

    if (node->prev != NULL) {
        node->prev->next = node->next;
    }

    if (node->next != NULL) {
        node->next->prev = node->prev;
    }

    --(list->length);
    return node;
}
