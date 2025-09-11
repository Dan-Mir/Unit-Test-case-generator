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
    if (!trie) {
        fprintf(stderr, "Failed to allocate ACTrie\n");
        return EXIT_FAILURE;
    }
    trie->root = NULL;
    ac_trie_free(trie);
    return EXIT_SUCCESS;
}
