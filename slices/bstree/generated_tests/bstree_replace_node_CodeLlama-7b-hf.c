
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_bstree_replace_node_1(void)
{
    BSTree tree;
    BSTreeNode node1, node2, node3, node4, node5, node6;
    BSTreeNode *replace;

    memset(&tree, 0, sizeof(tree));
    memset(&node1, 0, sizeof(node1));
    memset(&node2, 0, sizeof(node2));
    memset(&node3, 0, sizeof(node3));
    memset(&node4, 0, sizeof(node4));
    memset(&node5, 0, sizeof(node5));
    memset(&node6, 0, sizeof(node6));

    tree.root = &node1;
    node1.left = &node2;
    node1.right = &node3;
    node2.left = &node4;
    node2.right = &node5;
    node3.left = &node6;

    replace = bs_tree_replace_node(&tree, &node1, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node2, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node3, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node4, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node5, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node6, NULL);
    CU_ASSERT_PTR_NULL(replace);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_PTR_NULL(node1.parent);
    CU_ASSERT_PTR_NULL(node1.left);
    CU_ASSERT_PTR_NULL(node1.right);
    CU_ASSERT_PTR_NULL(node2.parent);
    CU_ASSERT_PTR_NULL(node2.left);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.parent);
    CU_ASSERT_PTR_NULL(node3.left);
    CU_ASSERT_PTR_NULL(node3.right);
    CU_ASSERT_PTR_NULL(node4.parent);
    CU_ASSERT_PTR_NULL(node4.left);
    CU_ASSERT_PTR_NULL(node4.right);
    CU_ASSERT_PTR_NULL(node5.parent);
    CU_ASSERT_PTR_NULL(node5.left);
    CU_ASSERT_PTR_NULL(node5.right);
    CU_ASSERT_PTR_NULL(node6.parent);
    CU_ASSERT_PTR_NULL(node6.left);
    CU_ASSERT_PTR_NULL(node6.right);

    replace = bs_tree_replace_node(&tree, &node1, &node2);
    CU_ASSERT_PTR_EQUAL(replace, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_PTR_EQUAL(node1.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node1.left, NULL);
    CU_ASSERT_PTR_EQUAL(node1.right, NULL);
    CU_ASSERT_PTR_EQUAL(node2.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node2.left, &node4);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_EQUAL(node3.left, NULL);
    CU_ASSERT_PTR_EQUAL(node3.right, NULL);
    CU_ASSERT_PTR_EQUAL(node4.parent, &node2);
    CU_ASSERT_PTR_EQUAL(node4.left, NULL);
    CU_ASSERT_PTR_EQUAL(node4.right, NULL);
    CU_ASSERT_PTR_EQUAL(node5.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node5.left, NULL);
    CU_ASSERT_PTR_EQUAL(node5.right, NULL);
    CU_ASSERT_PTR_EQUAL(node6.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node6.left, NULL);
    CU_ASSERT_PTR_EQUAL(node6.right, NULL);

    replace = bs_tree_replace_node(&tree, &node2, &node3);
    CU_ASSERT_PTR_EQUAL(replace, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node3);
    CU_ASSERT_PTR_EQUAL(node1.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node1.left, NULL);
    CU_ASSERT_PTR_EQUAL(node1.right, NULL);
    CU_ASSERT_PTR_EQUAL(node2.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node2.left, NULL);
    CU_ASSERT_PTR_EQUAL(node2.right, NULL);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node3);
    CU_ASSERT_PTR_EQUAL(node3.left, &node4);
    CU_ASSERT_PTR_EQUAL(node3.right, &node5);
    CU_ASSERT_PTR_EQUAL(node4.parent, &node3);
    CU_ASSERT_PTR_EQUAL(node4.left, NULL);
    CU_ASSERT_PTR_EQUAL(node4.right, NULL);
    CU_ASSERT_PTR_EQUAL(node5.parent, &node3);
    CU_ASSERT_PTR_EQUAL(node5.left, NULL);
    CU_ASSERT_PTR_EQUAL(node5.right, NULL);
    CU_ASSERT_PTR_EQUAL(node6.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node6.left, NULL);
    CU_ASSERT_PTR_EQUAL(node6.right, NULL);

    replace = bs_tree_replace_node(&tree, &node3, &node4);
    CU_ASSERT_PTR_EQUAL(replace, &node3);
    CU_ASSERT_PTR_EQUAL(tree.root, &node4);
    CU_ASSERT_PTR_EQUAL(node1.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node1.left, NULL);
    CU_ASSERT_PTR_EQUAL(node1.right, NULL);
    CU_ASSERT_PTR_EQUAL(node2.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node2.left, NULL);
    CU_ASSERT_PTR_EQUAL(node2.right, NULL);
    CU_ASSERT_PTR_EQUAL(node3.parent, NULL);
    CU_ASSERT_PTR_EQUAL(node3.left, NULL);
    CU_ASSERT_PTR_EQUAL(node3.right, NULL);
    CU_ASSERT_PTR_EQUAL(node4.parent, &node4);
    CU_ASSERT_PTR_EQUAL(node4.left, &node5);
    CU_ASSERT_PTR_EQUAL(node4.right, &node6);
    CU_ASSERT_PTR_EQUAL(node5.parent, &node4);
    CU_ASSERT_PTR_EQUAL(node5.left, NULL);
    CU_ASSERT_PTR_EQUAL(node5.right, NULL);
    CU_ASSERT_PTR_EQUAL(node6.parent, &node4);
    CU_ASSERT_PTR_EQUAL(node6.left, NULL);
    CU_ASSERT_PTR_EQUAL(node6.right, NULL);

    replace = bs_tree_replace_node(&tree, &node4, &node5);
    CU_ASSERT_PTR_EQUAL(replace, &node4);
    CU_ASSERT_PTR_EQUAL(tree.root, &node5);
    CU_ASS