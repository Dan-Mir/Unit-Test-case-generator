#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int int_compare(void *address1, void *address2)
{
    int value1 = *((int *)address1);
    int value2 = *((int *)address2);

    if (value1 < value2) {
        return -1;
    } else if (value1 > value2) {
        return 1;
    } else {
        return 0;
    }
}
