#include <stdlib.h>
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"

int main(void) {
    /* Create a dummy leaf node */
    HuffmanNode *leaf = malloc(sizeof(HuffmanNode));
    if (!leaf) return EXIT_FAILURE;
    leaf->value = 'A';
    leaf->left = NULL;
    leaf->right = NULL;

    /* Create a hash table and a bitmap */
    HashTable *ht = hash_table_create(256);
    BitMap *bm = bitmap_create();

    /* Invoke the function under test */
    huffman_tree_postorder_to_hash_table(leaf, ht, bm);

    /* A second invocation with NULLs for demonstration */
    huffman_tree_postorder_to_hash_table(NULL, ht, NULL);

    /* Cleanup */
    free(leaf);
    bitmap_free(bm);
    hash_table_free(ht);

    return EXIT_SUCCESS;
}