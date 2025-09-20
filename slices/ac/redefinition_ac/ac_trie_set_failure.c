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

void ac_trie_set_failure(ACTrie *trie)
{
    Queue *queue = queue_new();
    queue_push_tail(queue, trie->root);
    trie->root->failure = trie->root;

    while (!queue_is_empty(queue)) {
        ACTrieNode *node = (ACTrieNode *)queue_pop_head(queue);
        ac_trie_push_to_queue(queue, node);

        for (HashTableEntity *iterator =
                 hash_table_first_entity(node->children);
             iterator != NULL;
             iterator = hash_table_next_entity(node->children, iterator)) {
            ACTrieNode *child = iterator->value;

            if (node == trie->root) {
                child->failure = trie->root;
            } else {
                ACTrieNode *failure = node->failure;
                while (failure != trie->root) {
                    ACTrieNode *next = (ACTrieNode *)hash_table_get(
                        failure->children, &(child->data));
                    if (next == NULL) {
                        failure = failure->failure;
                    } else {
                        child->failure = next;
                        break;
                    }
                }

                /**  failure == trie->root */
                if (child->failure == NULL) {
                    ACTrieNode *next = (ACTrieNode *)hash_table_get(
                        failure->children, &(child->data));
                    if (next == NULL) {
                        child->failure = trie->root;
                    } else {
                        child->failure = next;
                    }
                }
            }
        }
    }

    queue_free(queue);
}
