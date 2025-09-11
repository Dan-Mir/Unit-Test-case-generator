#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    ArrayList *list = calloc(1, sizeof(ArrayList));
    if (!list) {
        return EXIT_FAILURE;
    }
    int result = arraylist_remove(list, 0);
    printf("Result: %d\n", result);
    free(list);
    return EXIT_SUCCESS;
}