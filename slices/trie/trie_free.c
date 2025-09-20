#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void trie_free(Trie *trie)
{
    // free root node will free all nodes
    trie_free_node_recursive(trie->root);
    free(trie);
}
