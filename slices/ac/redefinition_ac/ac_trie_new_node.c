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


static ACTrieNode *ac_trie_new_node(char ch)
{
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node->data = ch;
    node->ending = false;
    node->height = 0;
    node->failure = NULL;

    node->children = hash_table_new(
        hash_char,
        char_equal,
        free,
        NULL); /** value will be freed in root's recursive free func. */
    return node;
}