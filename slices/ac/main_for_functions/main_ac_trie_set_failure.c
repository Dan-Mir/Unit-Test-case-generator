#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    ACTrie *trie = ac_trie_new();
    if (!trie) return EXIT_FAILURE;

    ac_trie_insert(trie, "test", 4);
    ac_trie_set_failure(trie);

    return EXIT_SUCCESS;
}
