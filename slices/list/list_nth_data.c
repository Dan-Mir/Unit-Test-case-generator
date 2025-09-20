#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListValue list_nth_data(List *list, unsigned int n)
{
    ListNode *node = list_nth_node(list, n);

    if (node == NULL) {
        return LIST_NULL;
    } else {
        return node->data;
    }
}
