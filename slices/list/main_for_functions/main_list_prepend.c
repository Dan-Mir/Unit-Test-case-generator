#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    List *list = malloc(sizeof(List));
    if (list == NULL) {
        return EXIT_FAILURE;
    }
    list->head = NULL;
    list->tail = NULL;
    list->length = 0;

    int ret1 = list_prepend(list, NULL);
    printf("First prepend returned %d\n", ret1);

    int ret2 = list_prepend(list, (ListValue)"test string");
    printf("Second prepend returned %d\n", ret2);

    return EXIT_SUCCESS;
}