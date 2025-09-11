#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

char *ac_trie_char_dup(char value)
{
    char *dup = (char *)malloc(sizeof(char));
    *dup = value;
    return dup;
}