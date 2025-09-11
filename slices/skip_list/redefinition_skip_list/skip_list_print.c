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

void skip_list_print(SkipList *list)
{
    printf("\n Print Skip List: \n");
    for (int i = 0; i <= list->level; i++) {
        printf("Level %d: ", i);
        SkipListNode *cursor = list->head->next_array[i];
        while (cursor != NULL) {
            printf("%4d", *(int *)cursor->key);
            cursor = cursor->next_array[i];
        }
        printf("\n");
    }
}
