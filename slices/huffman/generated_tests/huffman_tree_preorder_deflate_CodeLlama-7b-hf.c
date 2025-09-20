
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static void test_huffman_tree_preorder_deflate_empty()
{
    HuffmanTree *tree = huffman_tree_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 0);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_single_node()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 2);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_two_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 3);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_three_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    huffman_tree_insert(tree, node3);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 4);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_four_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    huffman_tree_insert(tree, node3);
    huffman_tree_insert(tree, node4);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 5);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 4), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_five_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    huffman_tree_insert(tree, node3);
    huffman_tree_insert(tree, node4);
    huffman_tree_insert(tree, node5);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 6);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 4), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 5), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_six_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    HuffmanNode *node6 = huffman_node_create('f', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    huffman_tree_insert(tree, node3);
    huffman_tree_insert(tree, node4);
    huffman_tree_insert(tree, node5);
    huffman_tree_insert(tree, node6);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 7);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 4), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 5), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 6), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_seven_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    HuffmanNode *node6 = huffman_node_create('f', 1);
    HuffmanNode *node7 = huffman_node_create('g', 1);
    huffman_tree_insert(tree, node1);
    huffman_tree_insert(tree, node2);
    huffman_tree_insert(tree, node3);
    huffman_tree_insert(tree, node4);
    huffman_tree_insert(tree, node5);
    huffman_tree_insert(tree, node6);
    huffman_tree_insert(tree, node7);
    BitMap *bitmap = bitmap_create();
    huffman_tree_preorder_deflate(tree->root, bitmap);
    CU_ASSERT_EQUAL(bitmap_size(bitmap), 8);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 0), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 1), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 2), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 3), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 4), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 5), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 6), 1);
    CU_ASSERT_EQUAL(bitmap_get(bitmap, 7), 1);
    huffman_tree_destroy(tree);
    bitmap_destroy(bitmap);
}

static void test_huffman_tree_preorder_deflate_eight_nodes()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    HuffmanNode *node4 = huffman_node_create('d', 