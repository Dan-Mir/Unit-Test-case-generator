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

    const char *word = "abc";
    ACTrieNode *node = ac_trie_last_node(trie, word, strlen(word));

    if (node) {
        printf("Found last node: data=%d\n", (int)node->data);
    } else {
        printf("No matching node found\n");
    }

    return EXIT_SUCCESS;
}
