#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../huffman.h"
#include "../def.h"

static int huffman_tree_preorder_equal(const HuffmanNode *node1,
                                       const HuffmanNode *node2);

static void test_huffman_tree_preorder_equal_1()
{
    HuffmanNode *node1 = NULL;
    HuffmanNode *node2 = NULL;
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
}

static void test_huffman_tree_preorder_equal_2()
{
    HuffmanNode *node1 = NULL;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node2);
}

static void test_huffman_tree_preorder_equal_3()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = NULL;
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1);
}

static void test_huffman_tree_preorder_equal_4()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_5()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'b';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_6()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1->left);
    free(node2->left);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_7()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'c';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1->left);
    free(node2->left);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_8()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_9()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'd';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_10()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    node1->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->left->value = 'd';
    node2->left->left->value = 'd';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1->left->left);
    free(node2->left->left);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_11()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    node1->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->left->value = 'd';
    node2->left->left->value = 'e';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1->left->left);
    free(node2->left->left);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_12()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    node1->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->left->value = 'd';
    node2->left->left->value = 'd';
    node1->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->right->value = 'e';
    node2->left->right->value = 'e';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1->left->left);
    free(node2->left->left);
    free(node1->left->right);
    free(node2->left->right);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_13()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    node1->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->left->value = 'd';
    node2->left->left->value = 'd';
    node1->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->right->value = 'e';
    node2->left->right->value = 'f';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 0);
    free(node1->left->left);
    free(node2->left->left);
    free(node1->left->right);
    free(node2->left->right);
    free(node1->left);
    free(node2->left);
    free(node1->right);
    free(node2->right);
    free(node1);
    free(node2);
}

static void test_huffman_tree_preorder_equal_14()
{
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node2->value = 'a';
    node1->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->value = 'b';
    node2->left->value = 'b';
    node1->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->value = 'c';
    node2->right->value = 'c';
    node1->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->left->value = 'd';
    node2->left->left->value = 'd';
    node1->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->left->right = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->left->right->value = 'e';
    node2->left->right->value = 'e';
    node1->right->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->right->left = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->right->left->value = 'f';
    node2->right->left->value = 'f';
    CU_ASSERT(huffman_tree_preorder_equal(node1, node2) == 1);
    free(node1->left->left);
    free(node2->left->left);
    free(node1->left->right);
    free(node2->left->right);
    free(node1->left);
    free