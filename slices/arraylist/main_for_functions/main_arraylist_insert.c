#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    ArrayList list;
    list.length = 0;
    list._allocated = 4;
    list.data = malloc(list._allocated * sizeof(ArrayListValue));
    if (list.data == NULL) {
        return 1;
    }

    arraylist_insert(&list, 0, (ArrayListValue)"First");
    arraylist_insert(&list, 1, NULL);

    for (unsigned int i = 0; i < list.length; i++) {
        const char *s = (const char *)list.data[i];
        printf("Element %u: %s\n", i, s ? s : "NULL");
    }

    free(list.data);
    return 0;
}