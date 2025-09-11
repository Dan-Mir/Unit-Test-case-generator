#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int char_compare(void *address1, void *address2)
{
    char value1 = *((char *)address1);
    char value2 = *((char *)address2);

    if (value1 < value2) {
        return -1;
    } else if (value1 > value2) {
        return 1;
    } else {
        return 0;
    }
}
