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

SkipListNode * skip_list_insert(SkipList *list, SkipListKey key, SkipListValue value)
{
    SkipListNode **updates = (SkipListNode **)malloc((SKIP_LIST_MAX_LEVEL + 1) *
                                                     sizeof(SkipListNode *));

    for (int i = SKIP_LIST_MAX_LEVEL; i >= 0; i--) {
        if (i == SKIP_LIST_MAX_LEVEL) {
            updates[i] = list->head;
        } else {
            updates[i] = updates[i + 1];
        }
        SkipListNode *next = updates[i]->next_array[i];
        while (next != NULL && list->compare_func(key, next->key) > 0) {
            updates[i] = next;
            next = next->next_array[i];
        }
    }

    int level = skip_list_random_level(list);
    SkipListNode *node = skip_list_node_new(level, key, value);

    // update next_array on each level
    for (int i = 0; i <= level; i++) {
        node->next_array[i] = updates[i]->next_array[i];
        updates[i]->next_array[i] = node;
    }

    if (level > list->level)
        list->level = level;
    free(updates);

    return node;
}
