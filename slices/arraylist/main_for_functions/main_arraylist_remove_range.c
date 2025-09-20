#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int main(void) {
    ArrayList al;
    al.length = 3;
    al.data = malloc(sizeof(ArrayListValue) * 5);

    al.data[0] = "one";
    al.data[1] = "two";
    al.data[2] = "three";

    printf("Before remove: length = %u\n", al.length);
    for (unsigned int i = 0; i < al.length; ++i) {
        printf("  [%u] = %s\n", i, (char*)al.data[i]);
    }

    if (arraylist_remove_range(&al, 1, 1) == 0) {
        printf("Removed range starting at 1, length 1\n");
    } else {
        printf("Failed to remove range\n");
    }

    printf("After remove: length = %u\n", al.length);
    for (unsigned int i = 0; i < al.length; ++i) {
        printf("  [%u] = %s\n", i, (char*)al.data[i]);
    }

    free(al.data);
    return 0;
}