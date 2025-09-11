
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

int huffman_tree_equal(const HuffmanTree *tree1, const HuffmanTree *tree2)
{
    return huffman_tree_preorder_equal(tree1->root, tree2->root);
}

void test_huffman_tree_equal_empty_tree()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    tree1->root = NULL;
    tree2->root = NULL;
    CU_ASSERT(huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
}

void test_huffman_tree_equal_same_tree()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    CU_ASSERT(huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
}

void test_huffman_tree_equal_different_tree()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    CU_ASSERT(!huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
}

void test_huffman_tree_equal_different_weight()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'a';
    node2->weight = 2;
    node2->left = NULL;
    node2->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    CU_ASSERT(!huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
}

void test_huffman_tree_equal_different_value()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    CU_ASSERT(!huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
}

void test_huffman_tree_equal_different_left_child()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'b';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'b';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    node1->left = node3;
    node2->left = node4;
    CU_ASSERT(!huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
}

void test_huffman_tree_equal_different_right_child()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'b';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'b';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    tree1->root = node1;
    tree2->root = node2;
    node1->right = node3;
    node2->right = node4;
    CU_ASSERT(!huffman_tree_equal(tree1, tree2));
    free(tree1);
    free(tree2);
    free(node1);
    free(node2);
    free(node3);
    free(node4);
}

void test_huffman_tree_equal_different_left_child_weight()
{
    HuffmanTree *tree1 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanTree *tree2 = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'a';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'b';
    node3->weight = 2;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'b';
    node4->weight = 1;
    node4->left