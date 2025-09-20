#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

int ac_trie_delete(ACTrie *trie, const char *str, unsigned int len)
{
    ac_trie_delete_node(trie, trie->root, str, len, 0);
    return 0;
}
