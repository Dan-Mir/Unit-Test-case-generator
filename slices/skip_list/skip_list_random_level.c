#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int skip_list_random_level(SkipList *list)
{
    int level = 0;
    while ((rand() & RAND_MAX) < (RAND_MAX / SKIP_LIST_RANDOM_FACTOR)) {
        level++;
        if (level >= SKIP_LIST_MAX_LEVEL)
            break;
    }
    return level;
}
