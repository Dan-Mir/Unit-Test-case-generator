#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;

static void ac_trie_free_node_recursive(ACTrieNode *node)
{
    if (node == NULL)
        return;

    HashTableEntity *iterator = hash_table_first_entity(node->children);
    while (iterator != NULL) {
        HashTableEntity *prev = iterator;
        iterator = hash_table_next_entity(node->children, prev);

        ACTrieNode *child = (ACTrieNode *)(prev->value);
        ac_trie_free_node_recursive(child);
    }

    hash_table_free(node->children);
    free(node);
}
