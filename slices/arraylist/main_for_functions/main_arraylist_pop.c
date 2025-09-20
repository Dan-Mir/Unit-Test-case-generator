#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int main(void) {
    ArrayList list;
    list.length = 2;
    list.data = malloc(sizeof(ArrayListValue) * list.length);
    if (!list.data) return 1;

    list.data[0] = (ArrayListValue)"first";
    list.data[1] = (ArrayListValue)"second";

    ArrayListValue v1 = arraylist_pop(&list);
    printf("Popped: %s\n", (char *)v1);

    ArrayListValue v2 = arraylist_pop(&list);
    printf("Popped: %s\n", (char *)v2);

    free(list.data);
    return 0;
}