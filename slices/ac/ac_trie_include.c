#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

bool ac_trie_include(ACTrie *trie, const char *str, unsigned int len)
{
    ACTrieNode *last = ac_trie_last_node(trie, str, len);
    return last != NULL && last->ending == true;
}
