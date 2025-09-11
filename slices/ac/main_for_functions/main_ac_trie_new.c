// main_ac_trie_new.c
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
    /* create a new trie */
    ACTrie *trie = ac_trie_new();
    if (!trie) {
        fprintf(stderr, "ac_trie_new() failed\n");
        return EXIT_FAILURE;
    }

    /* sanity check on root */
    if (trie->root) {
        printf("Trie root created: data=%d height=%d ending=%d\n",
               (int)trie->root->data,
               trie->root->height,
               trie->root->ending);
    } else {
        printf("Trie root is NULL\n");
    }

    return EXIT_SUCCESS;
}
