#include "../../codebase/trie.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include <stdlib.h>
#include <stdbool.h>

TrieNode *trie_last_node(const Trie *trie, const char *str, unsigned int len)
{
    TrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        TrieNode *node = (TrieNode *)hash_table_get(rover->children, (void *)&(str[i]));
        if (node == HASH_TABLE_VALUE_NULL) {
            return NULL;
        }
        rover = node;
    }
    return rover;
}