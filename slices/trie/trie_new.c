#include "../../codebase/trie.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include <stdlib.h>
#include <stdbool.h>

Trie *trie_new()
{
    Trie *trie = (Trie *)malloc(sizeof(Trie));
    if (!trie) return NULL;
    trie->root = trie_new_node((char)0);
    return trie;
}