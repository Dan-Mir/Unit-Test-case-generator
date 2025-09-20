#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/bit_map.h"

static void test_huffman_tree_postorder_to_hash_table_1()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_2()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 2);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_3()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node3);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 3);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_4()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node3);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    huffman_tree_insert(tree, node4);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 4);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_5()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node3);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    huffman_tree_insert(tree, node4);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    huffman_tree_insert(tree, node5);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 5);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_6()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node3);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    huffman_tree_insert(tree, node4);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    huffman_tree_insert(tree, node5);
    HuffmanNode *node6 = huffman_node_create('f', 1);
    huffman_tree_insert(tree, node6);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 6);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "f")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "f")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);
}

static void test_huffman_tree_postorder_to_hash_table_7()
{
    HuffmanTree *tree = huffman_tree_create();
    HuffmanNode *node = huffman_node_create('a', 1);
    huffman_tree_insert(tree, node);
    HuffmanNode *node2 = huffman_node_create('b', 1);
    huffman_tree_insert(tree, node2);
    HuffmanNode *node3 = huffman_node_create('c', 1);
    huffman_tree_insert(tree, node3);
    HuffmanNode *node4 = huffman_node_create('d', 1);
    huffman_tree_insert(tree, node4);
    HuffmanNode *node5 = huffman_node_create('e', 1);
    huffman_tree_insert(tree, node5);
    HuffmanNode *node6 = huffman_node_create('f', 1);
    huffman_tree_insert(tree, node6);
    HuffmanNode *node7 = huffman_node_create('g', 1);
    huffman_tree_insert(tree, node7);
    HashTable *hash_table = hash_table_create();
    BitMap *bitmap = bitmap_create();
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 7);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap[0], 0);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "b")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "c")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "d")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "e")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "f")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "f")->bitmap[0], 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "g")->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "g")->bitmap[0], 1);
    huffman_tree_free(tree);
    hash_table_free(hash_table);
    bitmap_free(bitmap);