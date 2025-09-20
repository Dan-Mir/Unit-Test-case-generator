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

int huffman_heap_insert(Heap *heap, char value, unsigned int weight)
{
    HuffmanNode *node = huffman_node_new(value, weight);
    return heap_insert(heap, node);
}
