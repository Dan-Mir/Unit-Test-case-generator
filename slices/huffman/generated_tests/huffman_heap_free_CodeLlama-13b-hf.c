
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include "../../codebase/heap.h"

void test_huffman_heap_free_null_heap(void)
{
    Heap *heap = NULL;
    huffman_heap_free(heap);
    CU_ASSERT_EQUAL(heap, NULL);
}

void test_huffman_heap_free_valid_heap(void)
{
    Heap *heap = heap_create(10);
    huffman_heap_free(heap);
    CU_ASSERT_EQUAL(heap, NULL);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of huffman_heap_free()", test_huffman_heap_free_null_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_free()", test_huffman_heap_free_valid_heap))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and Run:

gcc -o test_huffman_heap_free test_huffman_heap_free.c ../../codebase/huffman.c ../../codebase/def.c ../../codebase/heap.c -lcunit
./test_huffman_heap_free

### Output:

test_huffman_heap_free_null_heap
test_huffman_heap_free_valid_heap

OK

Total tests: 2
Passed: 2
Failed: 0

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_huffman_heap_insert_[NAME]()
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

void huffman_heap_insert(Heap *heap, HuffmanNode *node)
{
    heap_insert(heap, node);
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include "../../codebase/heap.h"

void test_huffman_heap_insert_null_heap(void)
{
    Heap *heap = NULL;
    HuffmanNode *node = NULL;
    huffman_heap_insert(heap, node);
    CU_ASSERT_EQUAL(heap, NULL);
}

void test_huffman_heap_insert_null_node(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = NULL;
    huffman_heap_insert(heap, node);
    CU_ASSERT_EQUAL(heap, NULL);
}

void test_huffman_heap_insert_valid_heap_node(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    huffman_heap_insert(heap, node);
    CU_ASSERT_EQUAL(heap->size, 1);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of huffman_heap_insert()", test_huffman_heap_insert_null_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_insert()", test_huffman_heap_insert_null_node)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_insert()", test_huffman_heap_insert_valid_heap_node))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and Run:

gcc -o test_huffman_heap_insert test_huffman_heap_insert.c ../../codebase/huffman.c ../../codebase/def.c ../../codebase/heap.c -lcunit
./test_huffman_heap_insert

### Output:

test_huffman_heap_insert_null_heap
test_huffman_heap_insert_null_node
test_huffman_heap_insert_valid_heap_node

OK

Total tests: 3
Passed: 3
Failed: 0

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_huffman_heap_pop_[NAME]()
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

HuffmanNode *huffman_heap_pop(Heap *heap)
{
    return (HuffmanNode *)heap_pop(heap);
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include "../../codebase/heap.h"

void test_huffman_heap_pop_null_heap(void)
{
    Heap *heap = NULL;
    HuffmanNode *node = huffman_heap_pop(heap);
    CU_ASSERT_EQUAL(node, NULL);
}

void test_huffman_heap_pop_empty_heap(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = huffman_heap_pop(heap);
    CU_ASSERT_EQUAL(node, NULL);
}

void test_huffman_heap_pop_valid_heap(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    huffman_heap_insert(heap, node);
    HuffmanNode *node2 = huffman_heap_pop(heap);
    CU_ASSERT_EQUAL(node2->value, 'a');
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of huffman_heap_pop()", test_huffman_heap_pop_null_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_pop()", test_huffman_heap_pop_empty_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_pop()", test_huffman_heap_pop_valid_heap))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and Run:

gcc -o test_huffman_heap_pop test_huffman_heap_pop.c ../../codebase/huffman.c ../../codebase/def.c ../../codebase/heap.c -lcunit
./test_huffman_heap_pop

### Output:

test_huffman_heap_pop_null_heap
test_huffman_heap_pop_empty_heap
test_huffman_heap_pop_valid_heap

OK

Total tests: 3
Passed: 3
Failed: 0

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_huffman_heap_merge_[NAME]()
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

HuffmanNode *huffman_heap_merge(Heap *heap)
{
    return (HuffmanNode *)heap_merge(heap);
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include "../../codebase/heap.h"

void test_huffman_heap_merge_null_heap(void)
{
    Heap *heap = NULL;
    HuffmanNode *node = huffman_heap_merge(heap);
    CU_ASSERT_EQUAL(node, NULL);
}

void test_huffman_heap_merge_empty_heap(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = huffman_heap_merge(heap);
    CU_ASSERT_EQUAL(node, NULL);
}

void test_huffman_heap_merge_valid_heap(void)
{
    Heap *heap = heap_create(10);
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    huffman_heap_insert(heap, node);
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    huffman_heap_insert(heap, node2);
    HuffmanNode *node3 = huffman_heap_merge(heap);
    CU_ASSERT_EQUAL(node3->value, 'a');
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of huffman_heap_merge()", test_huffman_heap_merge_null_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_merge()", test_huffman_heap_merge_empty_heap)) ||
        (NULL == CU_add_test(pSuite, "test of huffman_heap_merge()", test_huffman_heap_merge_valid_heap))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup