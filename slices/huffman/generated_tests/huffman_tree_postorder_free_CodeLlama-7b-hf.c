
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

static void huffman_tree_postorder_free(HuffmanNode *node)
{
    if (node != NULL) {
        huffman_tree_postorder_free(node->left);
        huffman_tree_postorder_free(node->right);
        free(node);
    }
}

static void test_huffman_tree_postorder_free_null()
{
    huffman_tree_postorder_free(NULL);
}

static void test_huffman_tree_postorder_free_empty()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_one_node()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_two_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_three_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node3, 0, sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node2->right = node3;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_four_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node3, 0, sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node2->right = node3;
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node4, 0, sizeof(HuffmanNode));
    node4->value = 'd';
    node4->weight = 1;
    node3->right = node4;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_five_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node3, 0, sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node2->right = node3;
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node4, 0, sizeof(HuffmanNode));
    node4->value = 'd';
    node4->weight = 1;
    node3->right = node4;
    HuffmanNode *node5 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node5, 0, sizeof(HuffmanNode));
    node5->value = 'e';
    node5->weight = 1;
    node4->right = node5;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_six_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node3, 0, sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node2->right = node3;
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node4, 0, sizeof(HuffmanNode));
    node4->value = 'd';
    node4->weight = 1;
    node3->right = node4;
    HuffmanNode *node5 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node5, 0, sizeof(HuffmanNode));
    node5->value = 'e';
    node5->weight = 1;
    node4->right = node5;
    HuffmanNode *node6 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node6, 0, sizeof(HuffmanNode));
    node6->value = 'f';
    node6->weight = 1;
    node5->right = node6;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_seven_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node2, 0, sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node->left = node2;
    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node3, 0, sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node2->right = node3;
    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node4, 0, sizeof(HuffmanNode));
    node4->value = 'd';
    node4->weight = 1;
    node3->right = node4;
    HuffmanNode *node5 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node5, 0, sizeof(HuffmanNode));
    node5->value = 'e';
    node5->weight = 1;
    node4->right = node5;
    HuffmanNode *node6 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node6, 0, sizeof(HuffmanNode));
    node6->value = 'f';
    node6->weight = 1;
    node5->right = node6;
    HuffmanNode *node7 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node7, 0, sizeof(HuffmanNode));
    node7->value = 'g';
    node7->weight = 1;
    node6->right = node7;
    huffman_tree_postorder_free(node);
}

static void test_huffman_tree_postorder_free_eight_nodes()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    memset(node, 0, sizeof(HuffmanNode));
    node->value = 'a';
