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
    ACTrie *trie = ac_trie_new();
    if (!trie) {
        fprintf(stderr, "Failed to create ACTrie\n");
        return EXIT_FAILURE;
    }

    const char *pattern = "test";
    unsigned int len = (unsigned int)strlen(pattern);
    ac_trie_insert(trie, pattern, len);

    int result = ac_trie_delete(trie, pattern, len);
    printf("ac_trie_delete returned %d\n", result);

    ac_trie_free(trie);
    return EXIT_SUCCESS;
}
