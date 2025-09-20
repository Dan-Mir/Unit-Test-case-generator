#include "../../codebase/trie.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include <stdlib.h>
#include <stdbool.h>

char *trie_char_dup(char value)
{
    char *dup = (char *)malloc(sizeof(char));
    if (!dup) return NULL;
    *dup = value;
    return dup;
}
