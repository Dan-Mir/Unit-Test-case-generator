#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

void skip_list_free(SkipList *list)
{
    SkipListNode *node = list->head;

    while (node != NULL) {
        SkipListNode *next = node->next_array[0];
        skip_list_free_node(list, node);
        node = next;
    }

    free(list);
}
