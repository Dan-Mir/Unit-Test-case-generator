#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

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
