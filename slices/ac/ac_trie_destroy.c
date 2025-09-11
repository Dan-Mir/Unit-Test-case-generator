#include <stdlib.h>
#include "../../codebase/ac.h"

void ac_trie_destroy(ACTrie *trie)
{
    if (!trie) return;
    free(trie);
}
