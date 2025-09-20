
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

int main(void) {
    SkipList *list = malloc(sizeof(SkipList));
    if (!list) {
        fprintf(stderr, "Failed to allocate SkipList\n");
        return EXIT_FAILURE;
    }
    list->head = NULL;

    /* Invoke the function under test */
    skip_list_free(list);

    return EXIT_SUCCESS;
}
