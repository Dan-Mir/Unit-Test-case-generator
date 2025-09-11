#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    ArrayList *list = arraylist_new(NULL, 0);
    if (!list) {
        fprintf(stderr, "arraylist_new failed\n");
        return EXIT_FAILURE;
    }

    int ret1 = arraylist_push(list, (ArrayListValue)NULL);
    int ret2 = arraylist_push(list, (ArrayListValue)"hello");
    int ret3 = arraylist_push(list, (ArrayListValue)"world");

    printf("push results: %d %d %d, length=%u, allocated=%u\n",
           ret1, ret2, ret3, list->length, list->_allocated);

    arraylist_free(list);
    return EXIT_SUCCESS;
}
