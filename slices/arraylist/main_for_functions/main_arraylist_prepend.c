#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    ArrayList *list = arraylist_new(NULL, 0);
    if (!list) {
        fprintf(stderr, "arraylist_new failed\n");
        return EXIT_FAILURE;
    }

    int result1 = arraylist_prepend(list, (ArrayListValue)NULL);
    int result2 = arraylist_prepend(list, (ArrayListValue)"test");
    int result3 = arraylist_prepend(list, (ArrayListValue)0);

    printf("Results: %d, %d, %d; length=%u\n", result1, result2, result3, list->length);

    arraylist_free(list);
    return EXIT_SUCCESS;
}
