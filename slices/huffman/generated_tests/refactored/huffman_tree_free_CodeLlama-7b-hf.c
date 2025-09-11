
#include "huffman_tree_free.h"
#include "CUnit/CUnit.h"
#include "CUnit/Basic.h"
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_huffman_tree_free_null_tree()
{
    HuffmanTree *tree = NULL;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_empty_tree()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    tree->root = NULL;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_one_node()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node = malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;
    tree->root = node;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_two_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_three_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_four_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'd';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_five_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node5 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'd';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    node5->value = 'e';
    node5->weight = 1;
    node5->left = NULL;
    node5->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_six_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node5 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node6 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'd';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    node5->value = 'e';
    node5->weight = 1;
    node5->left = NULL;
    node5->right = NULL;
    node6->value = 'f';
    node6->weight = 1;
    node6->left = NULL;
    node6->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_seven_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node5 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node6 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node7 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'd';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;
    node5->value = 'e';
    node5->weight = 1;
    node5->left = NULL;
    node5->right = NULL;
    node6->value = 'f';
    node6->weight = 1;
    node6->left = NULL;
    node6->right = NULL;
    node7->value = 'g';
    node7->weight = 1;
    node7->left = NULL;
    node7->right = NULL;
    tree->root = node1;
    huffman_tree_free(tree);
}

void test_huffman_tree_free_tree_with_eight_nodes()
{
    HuffmanTree *tree = malloc(sizeof(HuffmanTree));
    HuffmanNode *node1 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node3 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node4 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node5 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node6 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node7 = malloc(sizeof(HuffmanNode));
    HuffmanNode *node8 = malloc(sizeof(HuffmanNode));
    node1->value = 'a';
    node1->weight = 1;
    node1->left = NULL;
    node1->right = NULL;
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;
    node4->value = 'd';
    node4->weight