#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>

int main(void) {
    Queue *queue = NULL;
    ACTrieNode node;
    memset(&node, 0, sizeof(node));
    ac_trie_push_to_queue(queue, &node);
    return 0;
}
