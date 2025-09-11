#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>


ACTrie *ac_trie_new()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = ac_trie_new_node((char)0);
    return trie;
}
