
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    List list;
    list.head = NULL;
    list.tail = NULL;
    list.length = 0;

    int res1 = list_append(&list, (ListValue)NULL);
    ListValue data = (ListValue)strdup("test string");
    int res2 = list_append(&list, data);

    printf("res1 = %d\n", res1);
    printf("res2 = %d\n", res2);
    printf("list length = %zu\n", list.length);

    return 0;
}
