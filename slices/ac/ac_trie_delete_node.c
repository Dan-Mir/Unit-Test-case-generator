#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

void ac_trie_delete_node(ACTrie *trie,
                                ACTrieNode *parent,
                                const char *str,
                                unsigned int len,
                                unsigned int index)
{
    ACTrieNode *node = hash_table_get(parent->children, (void *)&(str[index]));
    if (node == HASH_TABLE_VALUE_NULL) {
        return;
    }

    if (index < len - 1) {
        ac_trie_delete_node(trie, node, str, len, index + 1);
    }

    if (node->children == NULL || hash_table_size(node->children) == 0) {
        hash_table_delete(parent->children, &(node->data));
        ac_trie_free_node(node);
    }
}
