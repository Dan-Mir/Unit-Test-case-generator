
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

int main(void) {
    SkipList *list = malloc(sizeof(SkipList));
    list->level = 2;

    SkipListNode *head = malloc(sizeof(SkipListNode));
    head->next_array = malloc((list->level + 1) * sizeof(SkipListNode *));
    for (int i = 0; i <= list->level; i++) {
        head->next_array[i] = NULL;
    }
    list->head = head;

    skip_list_print(list);

    free(head->next_array);
    free(head);
    free(list);
    return 0;
}
