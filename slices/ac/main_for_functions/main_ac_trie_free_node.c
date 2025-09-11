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
    ACTrieNode *node = malloc(sizeof(ACTrieNode));
    if (!node) {
        fprintf(stderr, "Memory allocation failed\n");
        return EXIT_FAILURE;
    }

    /* initialize dummy values */
    node->data = 'x';
    node->ending = false;
    node->height = 0;
    node->failure = NULL;
    node->children = NULL;

    /* invoke the function at least once */
    ac_trie_free_node(node);

    return EXIT_SUCCESS;
}
