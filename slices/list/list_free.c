#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
