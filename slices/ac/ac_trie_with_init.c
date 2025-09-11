#include <stdlib.h>
#include "../../codebase/ac.h"
ACTrie *ac_trie_init(void)
{
    ACTrie *t = (ACTrie*)calloc(1, sizeof(ACTrie));
    return t;
}
