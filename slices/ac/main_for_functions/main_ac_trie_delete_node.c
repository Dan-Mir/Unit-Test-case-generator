#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    ACTrie trie;
    trie.root = NULL;

    ACTrieNode parent_node;
    parent_node.data = '\0';
    parent_node.ending = false;
    parent_node.height = 0;
    parent_node.failure = NULL;

    // Inizializza children hash table
    parent_node.children = hash_table_new(
        hash_text,
        (HashTableEqualFunc)text_equal,
        (HashTableFreeKeyFunc)text_free,
        (HashTableFreeValueFunc)free  // punta a un nodo singolo
    );

    // 🧠 Inserisci un nodo figlio con chiave "t"
    ACTrieNode *child_node = malloc(sizeof(ACTrieNode));
    child_node->data = 't';
    child_node->ending = false;
    child_node->height = 1;
    child_node->children = NULL;
    child_node->failure = NULL;

    Text *key = malloc(sizeof(Text));
    key->length = 1;
    key->data = strdup("t");  // allocazione dinamica necessaria

    hash_table_insert(parent_node.children, key, child_node);

    // Test string
    const char *test_str = "test";
    unsigned int len = (unsigned int)strlen(test_str);
    unsigned int index = 0;

    ac_trie_delete_node(&trie, &parent_node, test_str, len, index);

    printf("ac_trie_delete_node executed\n");

    // Cleanup
    hash_table_free(parent_node.children);
    free(child_node);  // già liberato dentro ac_trie_delete_node? controlla

    return 0;
}
