#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    ArrayList list;
    int result;

    list._allocated = 1;
    list.data = malloc(sizeof(ArrayListValue) * list._allocated);
    if (list.data == NULL) {
        return EXIT_FAILURE;
    }

    result = arraylist_enlarge(&list);
    if (result == 0) {
        printf("Enlarged arraylist to %u elements\n", list._allocated);
    } else {
        printf("Failed to enlarge arraylist\n");
    }

    free(list.data);
    return result == 0 ? EXIT_SUCCESS : EXIT_FAILURE;
}