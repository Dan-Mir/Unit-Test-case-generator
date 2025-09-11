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
    ACTrie *trie = malloc(sizeof(ACTrie));
    if (!trie) return EXIT_FAILURE;

    /* initialize root */
    trie->root = ac_trie_new_node('\0');
    trie->root->children = hash_table_new(
        hash_text,
        (HashTableEqualFunc)text_equal,
        (HashTableFreeKeyFunc)text_free,
        (HashTableFreeValueFunc)free
    );
    trie->root->failure = NULL;
    trie->root->ending = false;
    trie->root->height = 0;

    /* insert some test patterns */
    const char *patterns[] = { "he", "she", "his", "hers" };
    size_t n = sizeof(patterns) / sizeof(patterns[0]);
    for (size_t i = 0; i < n; ++i) {
        ac_trie_insert(trie, patterns[i], (unsigned int)strlen(patterns[i]));
    }

    printf("Inserted %zu patterns into the Aho-Corasick trie.\n", n);
    return EXIT_SUCCESS;
}
