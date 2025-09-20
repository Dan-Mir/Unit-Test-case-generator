#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListNode *list_nth_node(List *list, unsigned int n)
{
    if (list == NULL) {
        return NULL;
    }

    ListNode *node = list->head;
    for (unsigned int i = 0; i < n; ++i) {
        if (node == NULL) {
            return NULL;
        } else {
            node = node->next;
        }
    }

    return node;
}
