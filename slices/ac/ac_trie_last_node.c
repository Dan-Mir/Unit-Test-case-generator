#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>


ACTrieNode *ac_trie_last_node(ACTrie *trie, const char *str, unsigned int len)
{
    ACTrieNode *rover = trie->root;
    for (int i = 0; i < len; ++i) {
        ACTrieNode *node = hash_table_get(rover->children, (void *)&(str[i]));
        if (node == HASH_TABLE_VALUE_NULL) {
            return NULL;
        }
        rover = node;
    }
    return rover;
}