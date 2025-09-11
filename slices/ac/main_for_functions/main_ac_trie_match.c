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
    if (!trie) return EXIT_FAILURE;

    const char *text = "abc";
    HashTable *result = ac_trie_match(trie, text, strlen(text));

    if (result) {
        printf("ac_trie_match executed\n");
    } else {
        printf("ac_trie_match returned NULL\n");
    }

    return EXIT_SUCCESS;
}
