#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int compare_str(ArrayListValue a, ArrayListValue b) {
    return strcmp((const char *)a, (const char *)b);
}

int main(void) {
    char *items[] = {"orange", "apple", "banana"};
    ArrayList list;
    list.data = (ArrayListValue *)items;
    list.length = 3;
    list._allocated = 3;
    list._free_value_func = NULL;

    int result = arraylist_sort(&list, compare_str);
    printf("arraylist_sort returned %d\n", result);

    for (size_t i = 0; i < list.length; ++i) {
        printf("%s\n", (char *)list.data[i]);
    }
    return EXIT_SUCCESS;
}
