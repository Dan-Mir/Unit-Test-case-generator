// REQUIRED LIBRARIES ARE MISSING. ADDED MANUALLY
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include "../../codebase/avltree.h"

// AT THE END OF THE FILE, WE ADD THE main() FUNCTION FOR SUITE SETUP
// TESTS 3, 4 AND 5 ARE USELESS SINCE SUBTREE_HEIGHT_FUNCTION() DOES NOT LOOK AT CHILDREN NODES, THUS WE
// COMMENT THEM OUT.

// GENERATED CODE

void test_avl_tree_subtree_height_1()
{
    AVLTreeNode *node = NULL;
    CU_ASSERT_EQUAL(avl_tree_subtree_height(node), 0);
}

void test_avl_tree_subtree_height_2()
{
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    node->height = 10;
    CU_ASSERT_EQUAL(avl_tree_subtree_height(node), 10);
}

/*
void test_avl_tree_subtree_height_3()
{
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    node->height = 10;
    node->left = malloc(sizeof(AVLTreeNode));
    node->left->height = 20;
    CU_ASSERT_EQUAL(avl_tree_subtree_height(node), 20);
}

void test_avl_tree_subtree_height_4()
{
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    node->height = 10;
    node->right = malloc(sizeof(AVLTreeNode));
    node->right->height = 20;
    CU_ASSERT_EQUAL(avl_tree_subtree_height(node), 20);
}

void test_avl_tree_subtree_height_5()
{
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    node->height = 10;
    node->left = malloc(sizeof(AVLTreeNode));
    node->left->height = 20;
    node->right = malloc(sizeof(AVLTreeNode));
    node->right->height = 30;
    CU_ASSERT_EQUAL(avl_tree_subtree_height(node), 30);
}
*/


int main() {
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("avltree_subtree_height_suite", NULL, NULL);

    CU_add_test(suite, "NULL node", test_avl_tree_subtree_height_1);
    CU_add_test(suite, "Non-NULL node", test_avl_tree_subtree_height_2);

    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

