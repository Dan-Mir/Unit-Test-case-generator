
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/ac.h"

void test_skiplist_creation() {
    for (int level = 1; level <= 171; level++) {
        SkipList *list = create_skiplist(level);
        if (list == NULL) {
            printf("Failed to create SkipList at level %d\n", level);
            continue;
        }
        if (list->head->key != NULL && list->head->value != NULL) {
            printf("SkipList at level %d created successfully with key: %s and value: %s\n", 
                   level, (char *)list->head->key, (char *)list->head->value);
        } else {
            printf("SkipList at level %d has NULL key or value\n", level);
        }
        free_skiplist(list);
    }
}

int main() {
    test_skiplist_creation();
    return 0;
}
