#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

HashTable *ac_trie_match(ACTrie *trie, const char *text, unsigned int len)
{
    HashTable *match_table =
        hash_table_new(
            hash_text,
            (HashTableEqualFunc)text_equal,
            (HashTableFreeKeyFunc)text_free,
            (HashTableFreeValueFunc)arraylist_free
        );


    ACTrieNode *rover = trie->root;
    for (unsigned int i = 0; i < len; ++i) {
        while (true) {
            ACTrieNode *next = (ACTrieNode *)hash_table_get(rover->children,
                                                            (void *)&(text[i]));
            if (next == NULL) {
                rover = rover->failure;
            } else {
                rover = next;

                if (rover->ending) {
                    ac_trie_insert_match_table(text,
                                               i + 1 - rover->height,
                                               rover->height,
                                               match_table);
                }
                break;
            }

            if (rover == trie->root) {
                next = (ACTrieNode *)hash_table_get(rover->children,
                                                    (void *)&(text[i]));
                if (next != NULL) {
                    rover = next;

                    if (rover->ending) {
                        ac_trie_insert_match_table(text,
                                                   i + 1 - rover->height,
                                                   rover->height,
                                                   match_table);
                    }
                }
                break;
            }
        }
    }

    return match_table;
}
