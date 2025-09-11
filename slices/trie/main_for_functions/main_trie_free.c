#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    Trie *trie = malloc(sizeof(Trie));
    if (!trie) {
        fprintf(stderr, "Failed to allocate Trie\n");
        return EXIT_FAILURE;
    }
    trie->root = NULL;
    trie_free(trie);
    printf("trie_free called successfully\n");
    return EXIT_SUCCESS;
}