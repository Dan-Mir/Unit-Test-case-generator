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

int ac_trie_delete(ACTrie *trie, const char *str, unsigned int len)
{
    ac_trie_delete_node(trie, trie->root, str, len, 0);
    return 0;
}
