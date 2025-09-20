#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int list_prepend(List *list, ListValue data)
{
    ListNode *node = listnode_new(data);
    if (node == NULL) {
        return -1;
    }

    if (list->length == 0) {
        list->tail = node;
    } else {
        list->head->prev = node;
    }

    node->next = list->head;
    list->head = node;
    ++(list->length);
    return 0;
}
