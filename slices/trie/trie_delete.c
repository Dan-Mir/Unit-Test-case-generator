#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int trie_delete(Trie *trie, const char *str, unsigned int len)
{
    TrieNode *last = trie_last_node(trie, str, len);
    if (last != NULL) {
        last->ending = false;
        return 0;
    } else {
        return -1;
    }
}
