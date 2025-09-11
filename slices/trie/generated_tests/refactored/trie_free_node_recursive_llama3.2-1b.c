
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/ac.h'

int main() {
    // 1. Create a trie with 3 nodes.
    Trie *trie = trie_create();

    // 2. Insert 3 values into the trie.
    trie_insert(trie, "apple");
    trie_insert(trie, "banana");
    trie_insert(trie, "cherry");

    // 3. Free the trie.
    trie_free(trie);

    // 4. Check if the trie is empty.
    if (trie_is_empty(trie)) {
        printf("Trie is empty after freeing.\n");
    }

    // 5. Check if the trie is not empty.
    trie = trie_create();
    trie_insert(trie, "apple");
    if (!trie_is_empty(trie)) {
        printf("Trie is not empty after inserting.\n");
    }

    // Free the trie again
    trie_free(trie);

    return 0;
}
