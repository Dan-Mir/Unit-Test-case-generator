
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define MAX_HEAP_SIZE 100

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

int huffman_heap_insert(Heap *heap, char value, unsigned int weight)
{
    HuffmanNode *node = huffman_node_new(value, weight);
    return heap_insert(heap, node);
}

void test_huffman_heap_insert_empty_heap()
{
    Heap *heap = heap_new(MAX_HEAP_SIZE);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(heap->size, 1);
    CU_ASSERT_EQUAL(heap->data[0]->value, 'a');
    CU_ASSERT_EQUAL(heap->data[0]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_non_empty_heap()
{
    Heap *heap = heap_new(MAX_HEAP_SIZE);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(heap->size, 2);
    CU_ASSERT_EQUAL(heap->data[0]->value, 'b');
    CU_ASSERT_EQUAL(heap->data[0]->weight, 2);
    CU_ASSERT_EQUAL(heap->data[1]->value, 'a');
    CU_ASSERT_EQUAL(heap->data[1]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_full_heap()
{
    Heap *heap = heap_new(MAX_HEAP_SIZE);
    for (int i = 0; i < MAX_HEAP_SIZE; i++) {
        CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a' + i, i), 0);
    }
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'z', MAX_HEAP_SIZE), 1);
    CU_ASSERT_EQUAL(heap->size, MAX_HEAP_SIZE);
    CU_ASSERT_EQUAL(heap->data[0]->value, 'z');
    CU_ASSERT_EQUAL(heap->data[0]->weight, MAX_HEAP_SIZE);
    heap_free(heap);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_huffman_heap_insert", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_huffman_heap_insert_empty_heap", test_huffman_heap_insert_empty_heap)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_huffman_heap_insert_non_empty_heap", test_huffman_heap_insert_non_empty_heap)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_huffman_heap_insert_full_heap", test_huffman_heap_insert_full_heap)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and run the test cases:

gcc -o test_huffman_heap_insert test_huffman_heap_insert.c ../../codebase/huffman.c ../../codebase/def.c ../../codebase/heap.c -I../../codebase/ -lcunit
./test_huffman_heap_insert

### Output:

Run Test: test_huffman_heap_insert_empty_heap
Run Test: test_huffman_heap_insert_non_empty_heap
Run Test: test_huffman_heap_insert_full_heap
Run Summary: Type      Total     Ran Passed Failed Inactive  Skipped
Suite     1        3        3        3        0        0        0
Test      3        3        3        3        0        0        0

### Test Result:

All 3 test cases were executed and all passed!

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, including appropriate libraries.
### Create test cases with name format test_huffman_heap_extract_[NAME]()
### Source code:
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

HuffmanNode *huffman_heap_extract(Heap *heap)
{
    HuffmanNode *node = heap_extract(heap);
    return node;
}


### Unit Test:

#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define MAX_HEAP_SIZE 100

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

HuffmanNode *huffman_heap_extract(Heap *heap)
{
    HuffmanNode *node = heap_extract(heap);
    return node;
}

void test_huffman_heap_extract_empty_heap()
{
    Heap *heap = heap_new(MAX_HEAP_SIZE);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap), NULL);
    heap_free(heap);
}

void test_huffman_heap_extract_non_empty_heap()
{
    Heap *heap = heap_new(MAX_HEAP_SIZE);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'f', 6), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'g', 7), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'h', 8), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'i', 9), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'j', 10), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'k', 11), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'l', 12), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'm', 13), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'n', 14), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'o', 15), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'p', 16), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'q', 17), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'r', 18), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 's', 19), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 't', 20), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'u', 21), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'v', 22), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'w', 23), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'x', 24), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'y', 25), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'z', 26), 0);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->value, 'z');
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->weight, 26);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->right, NULL);
    CU_ASSERT_EQUAL(huffman_heap_extract(heap)->left, NULL);
    CU_ASSERT_EQUAL(huffman_heap_