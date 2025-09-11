#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _TrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    HashTable *children;
} TrieNode;

typedef struct _Trie {
    TrieNode *root;
} Trie;

void trie_free(Trie *trie)
{
    // free root node will free all nodes
    trie_free_node_recursive(trie->root);
    free(trie);
}
