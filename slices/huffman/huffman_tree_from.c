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

HuffmanTree *huffman_tree_new(); /* forward */
HuffmanNode *huffman_heap_pop(Heap *heap); /* forward */
HuffmanNode *huffman_node_new(char value, unsigned int weight); /* forward */
int heap_insert(Heap *heap, void *data); /* forward */
void heap_free(Heap *heap); /* forward */

HuffmanTree *huffman_tree_from(Heap *heap)
{
    HuffmanTree *tree = huffman_tree_new();
    HuffmanNode *node1 = NULL;
    HuffmanNode *node2 = NULL;

    while (1) {
        node1 = huffman_heap_pop(heap);
        node2 = huffman_heap_pop(heap);

        if (node2 == NULL) {
            break;
        }

        unsigned int weight = node1->weight + node2->weight;
        HuffmanNode *node = huffman_node_new('\0', weight); /* placeholder to ensure char */
        node->value = '\0'; /* explicitly set to NUL */
        heap_insert(heap, node);

        if (node1->weight < node2->weight) {
            node->left = node1;
            node->right = node2;
        } else {
            node->left = node2;
            node->right = node1;
        }
    }

    tree->root = node1;

    heap_free(heap);
    return tree;
}
