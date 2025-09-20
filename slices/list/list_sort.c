#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int list_sort(List *list, ListCompareFunc compare_func)
{
    ListNode *new_head = merge_sort(list->head, compare_func);
    list->head = new_head;
    list->tail = list_nth_node(list, list->length);
    return 0;
}
