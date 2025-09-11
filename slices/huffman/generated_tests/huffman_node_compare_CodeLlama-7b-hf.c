
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../../codebase/huffman.h"
#include "../../codebase/def.h"

#include "test_huffman_node_compare.h"

void test_huffman_node_compare_null_null()
{
    HuffmanNode *node1 = NULL;
    HuffmanNode *node2 = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 0);
}

void test_huffman_node_compare_null_not_null()
{
    HuffmanNode *node1 = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_null()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_same_weight()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 0);
}

void test_huffman_node_compare_not_null_not_null_different_weight()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_2()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_3()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_4()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'b';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_5()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_6()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'b';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_7()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_8()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_9()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, -1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_10()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    int result = huffman_node_compare(node1, node2);
    CU_ASSERT_EQUAL(result, 1);
}

void test_huffman_node_compare_not_null_not_null_different_weight_11()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 2;
    node1->left = NULL;
    node1->right = NULL;
    HuffmanNode *node2 = (