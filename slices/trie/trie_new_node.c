#include "../../codebase/trie.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include <stdlib.h>
#include <stdbool.h>

TrieNode *trie_new_node(char ch)
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    if (!node) return NULL;
    node->data = ch;
    node->ending = false;
    node->children = hash_table_new(
        hash_char,
        char_equal,
        free,
        NULL);
    return node;
}