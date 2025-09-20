#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int list_remove_data(List *list, ListEqualFunc callback, ListValue data)
{
    ListNode *node = list_find_data(list, callback, data);
    if (node == NULL) {
        return -1; // not found
    }

    node = list_remove_node(list, node);
    if (node != NULL) {
        free(node);
    }
    return 0;
}
