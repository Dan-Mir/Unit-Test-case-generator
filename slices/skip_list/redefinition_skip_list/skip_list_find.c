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

SkipListValue skip_list_find(SkipList *list, SkipListKey key)
{
    SkipListNode *prev = list->head;
    for (int i = list->level; i >= 0; i--) {
        SkipListNode *next = prev->next_array[i];
        while (next != NULL) {
            int cmp = list->compare_func(key, next->key);
            if (cmp > 0) {
                prev = next;
                next = next->next_array[i];
            } else if (cmp < 0) {
                break;
            } else {
                return next->value;
            }
        }
    }

    return SKIP_LIST_NIL;
}
