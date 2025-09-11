#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _SkipListNode {
    SkipListKey key;
    SkipListValue value;
    struct _SkipListNode **next_array;
} SkipListNode;

typedef struct _SkipList {
    /** Current level of the @ref SkipList **/
    int level;
    /** The head node of the @ref SkipList **/
    SkipListNode *head;

    /** Compare two node key when do searching in SkipList. */
    SkipListCompareFunc compare_func;
    SkipListFreeKeyFunc free_key_func;
    SkipListFreeValueFunc free_value_func;
} SkipList;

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
