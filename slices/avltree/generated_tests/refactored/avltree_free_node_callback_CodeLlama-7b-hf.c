
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../../codebase/avl_tree.h"

void test_avltree_free_node_callback_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_2()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_3()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_4()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_5()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_6()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    int data6 = 6;
    avl_tree_insert(tree, &data6, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_7()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    int data6 = 6;
    avl_tree_insert(tree, &data6, NULL);
    int data7 = 7;
    avl_tree_insert(tree, &data7, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_8()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    int data6 = 6;
    avl_tree_insert(tree, &data6, NULL);
    int data7 = 7;
    avl_tree_insert(tree, &data7, NULL);
    int data8 = 8;
    avl_tree_insert(tree, &data8, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_9()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    int data6 = 6;
    avl_tree_insert(tree, &data6, NULL);
    int data7 = 7;
    avl_tree_insert(tree, &data7, NULL);
    int data8 = 8;
    avl_tree_insert(tree, &data8, NULL);
    int data9 = 9;
    avl_tree_insert(tree, &data9, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_10()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &data5, NULL);
    int data6 = 6;
    avl_tree_insert(tree, &data6, NULL);
    int data7 = 7;
    avl_tree_insert(tree, &data7, NULL);
    int data8 = 8;
    avl_tree_insert(tree, &data8, NULL);
    int data9 = 9;
    avl_tree_insert(tree, &data9, NULL);
    int data10 = 10;
    avl_tree_insert(tree, &data10, NULL);
    avl_tree_free_node_callback(tree->root, tree);
    CU_ASSERT_EQUAL(tree->num_nodes, 0);
    CU_ASSERT_EQUAL(tree->root, NULL);
    avl_tree_free(tree);
}

void test_avltree_free_node_callback_11()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    int data = 1;
    avl_tree_insert(tree, &data, NULL);
    int data2 = 2;
    avl_tree_insert(tree, &data2, NULL);
    int data3 = 3;
    avl_tree_insert(tree, &data3, NULL);
    int data4 = 4;
    avl_tree_insert(tree, &data4, NULL);
    int data5 = 5;
    avl_tree_insert(tree, &