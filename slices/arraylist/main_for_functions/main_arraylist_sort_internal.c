#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int string_compare(ArrayListValue a, ArrayListValue b) {
    return strcmp((char*)a, (char*)b);
}

int main(void) {
    ArrayListValue list[] = {
        "banana",
        "apple",
        "cherry",
        "date",
        "fig"
    };
    unsigned int len = sizeof(list) / sizeof(list[0]);
    arraylist_sort_internal(list, len, string_compare);
    for (unsigned int i = 0; i < len; ++i) {
        printf("%s\n", (char*)list[i]);
    }
    return 0;
}