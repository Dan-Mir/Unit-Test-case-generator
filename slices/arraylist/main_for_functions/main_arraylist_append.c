#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdio.h>

int main(void) {
    int result = arraylist_append(NULL, (ArrayListValue)"test");
    printf("arraylist_append returned %d\n", result);
    return 0;
}