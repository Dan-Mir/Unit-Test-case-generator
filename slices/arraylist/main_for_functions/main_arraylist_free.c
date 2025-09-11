#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    ArrayList *list1 = malloc(sizeof(ArrayList));
    list1->length = 0;
    list1->data = NULL;
    list1->_free_value_func = NULL;
    arraylist_free(list1);

    ArrayList *list2 = malloc(sizeof(ArrayList));
    list2->length = 2;
    list2->data = malloc(list2->length * sizeof(void *));
    list2->_free_value_func = free;
    list2->data[0] = strdup("test1");
    list2->data[1] = strdup("test2");
    arraylist_free(list2);

    return 0;
}