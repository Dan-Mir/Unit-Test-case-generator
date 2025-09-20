#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int main(void) {
    ArrayList *list1 = arraylist_new(NULL, 0);
    if (list1 == NULL) {
        fprintf(stderr, "Failed to create list1\n");
        return EXIT_FAILURE;
    }

    ArrayList *list2 = arraylist_new(free, 100);
    if (list2 == NULL) {
        fprintf(stderr, "Failed to create list2\n");
        free(list1->data);
        free(list1);
        return EXIT_FAILURE;
    }

    printf("list1 allocated: %u, length: %u\n", list1->_allocated, list1->length);
    printf("list2 allocated: %u, length: %u\n", list2->_allocated, list2->length);

    free(list1->data);
    free(list1);
    free(list2->data);
    free(list2);

    return EXIT_SUCCESS;
}