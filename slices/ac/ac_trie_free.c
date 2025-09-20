#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

void ac_trie_free(ACTrie *trie)
{
    // free root node will free all nodes
    ac_trie_free_node_recursive(trie->root);
    free(trie);
}
