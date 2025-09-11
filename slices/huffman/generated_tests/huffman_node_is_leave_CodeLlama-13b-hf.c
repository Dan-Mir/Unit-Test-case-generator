
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_huffman_node_is_leave_1(void)
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    CU_ASSERT(huffman_node_is_leave(node) == 1);
    free(node);
}

static void test_huffman_node_is_leave_2(void)
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->right = NULL;
    CU_ASSERT(huffman_node_is_leave(node) == 0);
    free(node->left);
    free(node);
}

static void test_huffman_node_is_leave_3(void)
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(node) == 0);
    free(node->right);
    free(node);
}

static void test_huffman_node_is_leave_4(void)
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(node) == 0);
    free(node->left);
    free(node->right);
    free(node);
}

static void test_huffman_node_is_leave_5(void)
{
    HuffmanNode *node = NULL;
    CU_ASSERT(huffman_node_is_leave(node) == 0);
}

static CU_TestInfo test_huffman_node_is_leave[] = {
    {"test_huffman_node_is_leave_1", test_huffman_node_is_leave_1},
    {"test_huffman_node_is_leave_2", test_huffman_node_is_leave_2},
    {"test_huffman_node_is_leave_3", test_huffman_node_is_leave_3},
    {"test_huffman_node_is_leave_4", test_huffman_node_is_leave_4},
    {"test_huffman_node_is_leave_5", test_huffman_node_is_leave_5},
    CU_TEST_INFO_NULL,
};

static CU_SuiteInfo test_huffman_node_is_leave_suite = {
    "test_huffman_node_is_leave", init_suite, clean_suite, NULL, NULL, test_huffman_node_is_leave};

int main(void)
{
    CU_pSuite pSuite = NULL;

    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("test_huffman_node_is_leave", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_huffman_node_is_leave_1", test_huffman_node_is_leave_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_huffman_node_is_leave_2", test_huffman_node_is_leave_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_huffman_node_is_leave_3", test_huffman_node_is_leave_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_huffman_node_is_leave_4", test_huffman_node_is_leave_4)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_huffman_node_is_leave_5", test_huffman_node_is_leave_5)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
