// test_arraylist_index_of.c
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int compare_strings(void *a, void *b) {
    return strcmp((char *)a, (char *)b);
}

int main() {
    ArrayList *list = arraylist_new(NULL, 4);
    arraylist_append(list, "apple");
    arraylist_append(list, "banana");
    arraylist_append(list, "cherry");

    int index = arraylist_index_of(list, compare_strings, "banana");
    printf("Index of 'banana': %d\n", index);

    arraylist_free(list);
    return 0;
}
