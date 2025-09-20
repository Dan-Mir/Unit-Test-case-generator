
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

void huffman_heap_free_test_001()
{
    Heap *heap = heap_create(10);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_002()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_003()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_004()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_005()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_006()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_007()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_008()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_009()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_010()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_011()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_012()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_013()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_014()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_015()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_016()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_017()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    heap_insert(heap, 16);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_018()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    heap_insert(heap, 16);
    heap_insert(heap, 17);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_019()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    heap_insert(heap, 16);
    heap_insert(heap, 17);
    heap_insert(heap, 18);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_020()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    heap_insert(heap, 16);
    heap_insert(heap, 17);
    heap_insert(heap, 18);
    heap_insert(heap, 19);
    huffman_heap_free(heap);
    CU_ASSERT_PTR_NULL(heap);
}

void huffman_heap_free_test_021()
{
    Heap *heap = heap_create(10);
    heap_insert(heap, 1);
    heap_insert(heap, 2);
    heap_insert(heap, 3);
    heap_insert(heap, 4);
    heap_insert(heap, 5);
    heap_insert(heap, 6);
    heap_insert(heap, 7);
    heap_insert(heap, 8);
    heap_insert(heap, 9);
    heap_insert(heap, 10);
    heap_insert(heap, 11);
    heap_insert(heap, 12);
    heap_insert(heap, 13);
    heap_insert(heap, 14);
    heap_insert(heap, 15);
    heap_insert(heap, 16);
    heap_insert(heap, 17);
    heap_insert(heap, 18);
    heap_insert(heap, 19);
   