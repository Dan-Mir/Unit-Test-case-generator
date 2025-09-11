#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

int main(void) {
    SkipList *list = NULL;
    SkipListKey key = "test_key";
    SkipListValue value = skip_list_find(list, key);

    if (value == SKIP_LIST_NIL) {
        printf("skip_list_find returned SKIP_LIST_NIL\n");
    } else {
        printf("skip_list_find returned %p\n", (void *)value);
    }

    return 0;
}