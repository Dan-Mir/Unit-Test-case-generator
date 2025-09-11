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

static void ac_trie_insert_match_table(const char *text,
                                       int index,
                                       int length,
                                       HashTable *match_table)
{
    Text *key = text_n_from(&(text[index]), length);
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    if (value == HASH_TABLE_VALUE_NULL) {
        value = arraylist_new(free, 0);
        hash_table_insert(match_table, key, value);
    } else {
        text_free(key);
    }
    arraylist_append(value, intdup(index));
}
