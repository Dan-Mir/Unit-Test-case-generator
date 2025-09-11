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

static int huffman_node_compare_adapter(void *a, void *b)
{
    HuffmanNode *node1 = (HuffmanNode *)a;
    HuffmanNode *node2 = (HuffmanNode *)b;
    return huffman_node_compare(node1, node2);
}

Heap *huffman_heap_new()
{
    return heap_new(MIN_HEAP, huffman_node_compare_adapter, free);
}
