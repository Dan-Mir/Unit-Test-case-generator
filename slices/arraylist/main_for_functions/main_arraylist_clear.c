#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"

int main(void) {
    ArrayList list;
    list.length = 5;
    printf("Before clear: length=%zu\n", list.length);
    arraylist_clear(&list);
    printf("After clear:  length=%zu\n", list.length);

    ArrayList *plist = malloc(sizeof(ArrayList));
    if (!plist) return 1;
    plist->length = 10;
    printf("Before clear (ptr): length=%zu\n", plist->length);
    arraylist_clear(plist);
    printf("After clear  (ptr): length=%zu\n", plist->length);
    free(plist);

    return 0;
}