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
    ACTrie trie;
    trie.root = NULL;

    const char *test_str = "example";
    unsigned int len = strlen(test_str);

    bool result = ac_trie_include(&trie, test_str, len);
    printf("ac_trie_include returned: %s\n", result ? "true" : "false");

    return 0;
}
