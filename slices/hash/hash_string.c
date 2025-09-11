#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

unsigned int hash_string(void *string)
{
    unsigned int hash = 0;
    char *p = (char *)string;
    while (*p != '\0') {
        /** factor 131 also could be 31、131、1313、13131、131313 ... */
        hash = hash * 131 + (*p);
        ++p;
    }
    return hash;
}
