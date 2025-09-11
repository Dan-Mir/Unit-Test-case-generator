#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    Trie *trie = malloc(sizeof(Trie));
    if (trie == NULL) {
        fprintf(stderr, "Failed to allocate trie\n");
        return EXIT_FAILURE;
    }
    memset(trie, 0, sizeof(Trie));

    const char *test_str = "example";
    unsigned int len = (unsigned int)strlen(test_str);

    int result = trie_delete(trie, test_str, len);
    printf("trie_delete returned %d\n", result);

    free(trie);
    return 0;
}