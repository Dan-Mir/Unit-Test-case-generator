#include "../../codebase/ac.h"
#include "../../codebase/def.h"
#include "../../codebase/arraylist.h"
#include "../../codebase/queue.h"
#include "../../codebase/text.h"
#include "../../codebase/hash.h"
#include "../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>

void ac_trie_push_to_queue(Queue *queue, ACTrieNode *node)
{
    for (HashTableEntity *iterator = hash_table_first_entity(node->children);
         iterator != NULL;
         iterator = hash_table_next_entity(node->children, iterator)) {
        queue_push_tail(queue, iterator->value);
    }
}
