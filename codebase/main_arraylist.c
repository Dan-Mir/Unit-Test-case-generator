#include <stdio.h>
#include "arraylist.h"

int main() {
    ArrayList *list = arraylist_new(NULL, 4);

    int a = 10, b = 20, c = 30;
    arraylist_append(list, &a);
    arraylist_append(list, &b);
    arraylist_append(list, &c);

    for (unsigned int i = 0; i < list->length; ++i) {
        printf("%d\n", *(int*)list->data[i]);
    }

    arraylist_free(list);
    return 0;
}
