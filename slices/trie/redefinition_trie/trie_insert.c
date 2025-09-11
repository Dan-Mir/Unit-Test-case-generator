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

int trie_insert(Trie *trie, const char *str, unsigned int len)
{
    TrieNode *rover = trie->root;
    for (int i = 0; i < len; ++i) {
        TrieNode *node = hash_table_get(rover->children, (void *)&(str[i]));
        if (node == HASH_TABLE_VALUE_NULL) {
            node = trie_new_node(str[i]);
            hash_table_insert(rover->children, trie_char_dup(str[i]), node);
        }
        rover = node;
    }

    rover->ending = true;
    return 0;
}
