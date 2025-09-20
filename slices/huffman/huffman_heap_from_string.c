#include "../../codebase/huffman.h"
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include "../../codebase/hash.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/bitmap.h"
#include "../../codebase/text.h"
#include <stdlib.h>
#include <string.h>
#include <limits.h>

Heap *huffman_heap_new(); /* forward */
HuffmanNode *huffman_node_new(char value, unsigned int weight); /* forward */
int heap_insert(Heap *heap, void *data); /* forward */

Heap *huffman_heap_from_string(const char *string, unsigned int size)
{
    HashTable *hash_table = hash_table_new(hash_char, char_equal, NULL, free);

    for (unsigned int i = 0; i < size; ++i) {
        unsigned int *count =
            (unsigned int *)hash_table_get(hash_table, (void *)&(string[i]));
        if (count == NULL) {
            count = (unsigned int *)malloc(sizeof(unsigned int));
            *count = 1;
            hash_table_insert(hash_table, (void *)&(string[i]), count);
        } else {
            ++(*count);
        }
    }

    Heap *heap = huffman_heap_new();
    for (HashTableEntity *iterator = hash_table_first_entity(hash_table);
         iterator != NULL;
         iterator = hash_table_next_entity(hash_table, iterator)) {
        char *key = (char *)iterator->key;
        unsigned int *weight = (unsigned int *)iterator->value;

        HuffmanNode *node = huffman_node_new(*key, *weight);
        heap_insert(heap, node);
    }

    hash_table_free(hash_table);
    return heap;
}
