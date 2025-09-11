#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(void) {
    /* Allocate and zero-initialize a dummy Trie */
    Trie *trie = calloc(1, sizeof *trie);
    if (trie == NULL) {
        fprintf(stderr, "Memory allocation failed\n");
        return EXIT_FAILURE;
    }

    /* Test string */
    const char *test_str = "hello";
    unsigned int len = (unsigned int)strlen(test_str);

    /* Invoke trie_include with dummy trie and test string */
    bool result1 = trie_include(trie, test_str, len);
    printf("trie_include(trie, \"%s\", %u) returned %d\n", test_str, len, result1);

    /* Invoke trie_include with NULL trie and zero-length string */
    bool result2 = trie_include(NULL, "", 0);
    printf("trie_include(NULL, \"\", 0) returned %d\n", result2);

    free(trie);
    return EXIT_SUCCESS;
}