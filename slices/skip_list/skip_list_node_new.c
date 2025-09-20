#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

SkipListNode * skip_list_node_new(int level, SkipListKey key, SkipListValue value)
{
    SkipListNode *node = (SkipListNode *)malloc(sizeof(SkipListNode));

    node->key = key;
    node->value = value;

    node->next_array =
        (SkipListNode **)malloc((level + 1) * sizeof(SkipListNode *));
    for (int i = 0; i <= level; i++) {
        node->next_array[i] = NULL;
    }

    return node;
}
