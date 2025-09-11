#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    List list;
    list.head = NULL;
    list.tail = NULL;
    list.length = 0;

    /* Invoke with a NULL compare function */
    list_sort(&list, NULL);

    return 0;
}