#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void skip_list_free_node(SkipList *list, SkipListNode *node)
{
    if (list->free_key_func && node->value) {
        list->free_key_func(node->key);
    }

    if (list->free_value_func && node->value) {
        list->free_value_func(node->value);
    }

    free(node->next_array);
    free(node);
}
