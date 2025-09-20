#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#define SKIP_LIST_NIL NULL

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
