#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void trie_free_node_recursive(TrieNode *node)
{
    if (node == NULL)
        return;

    HashTableEntity *iterator = hash_table_first_entity(node->children);
    while (iterator != NULL) {
        HashTableEntity *prev = iterator;
        iterator = hash_table_next_entity(node->children, prev);

        TrieNode *child = (TrieNode *)(prev->value);
        trie_free_node_recursive(child);
    }

    hash_table_free(node->children);
    free(node);
}
