
#include <CUnit/CUnit.h>
#include <string.h>
#include '../../../codebase/rb_tree.h'

static void test_rbtree_replace_node_1(void)
{
    RBTree tree;
    RBTreeNode node1, node2, node3;
    RBTreeNode *node;

    memset(&tree, 0, sizeof(tree));
    memset(&node1, 0, sizeof(node1));
    memset(&node2, 0, sizeof(node2));
    memset(&node3, 0, sizeof(node3));

    node1.key = 1;
    node2.key = 2;
    node3.key = 3;

    tree.root = &node1;
    node1.left = &node2;
    node1.right = &node3;

    node = rb_tree_replace_node(&tree, &node1, NULL);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node2, NULL);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node3, NULL);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, NULL, &node1);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, NULL, &node2);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, NULL, &node3);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node1, &node2);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node2, &node1);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node3, &node1);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node1, &node3);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node2, &node3);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);

    node = rb_tree_replace_node(&tree, &node3, &node2);
    CU_ASSERT_PTR_NULL(node);
    CU_ASSERT_PTR_NULL(tree.root);
    CU_ASSERT_EQUAL(tree.num_nodes, 0);
}

static void test_rbtree_replace_node_2(void)
{
    RBTree tree;
    RBTreeNode node1, node2, node3;
    RBTreeNode *node;

    memset(&tree, 0, sizeof(tree));
    memset(&node1, 0, sizeof(node1));
    memset(&node2, 0, sizeof(node2));
    memset(&node3, 0, sizeof(node3));

    node1.key = 1;
    node2.key = 2;
    node3.key = 3;

    tree.root = &node1;
    node1.left = &node2;
    node1.right = &node3;

    node = rb_tree_replace_node(&tree, &node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node2, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node3, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node1, &node3);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node3);
    CU_ASSERT_PTR_EQUAL(tree.root, &node3);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node2, &node3);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node3);
    CU_ASSERT_PTR_EQUAL(tree.root, &node3);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node3, &node2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);
}

static void test_rbtree_replace_node_3(void)
{
    RBTree tree;
    RBTreeNode node1, node2, node3;
    RBTreeNode *node;

    memset(&tree, 0, sizeof(tree));
    memset(&node1, 0, sizeof(node1));
    memset(&node2, 0, sizeof(node2));
    memset(&node3, 0, sizeof(node3));

    node1.key = 1;
    node2.key = 2;
    node3.key = 3;

    tree.root = &node1;
    node1.left = &node2;
    node1.right = &node3;

    node = rb_tree_replace_node(&tree, &node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node2, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node3, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node1, &node3);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node3);
    CU_ASSERT_PTR_EQUAL(tree.root, &node3);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node2, &node3);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node3);
    CU_ASSERT_PTR_EQUAL(tree.root, &node3);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node3, &node2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);
}

static void test_rbtree_replace_node_4(void)
{
    RBTree tree;
    RBTreeNode node1, node2, node3;
    RBTreeNode *node;

    memset(&tree, 0, sizeof(tree));
    memset(&node1, 0, sizeof(node1));
    memset(&node2, 0, sizeof(node2));
    memset(&node3, 0, sizeof(node3));

    node1.key = 1;
    node2.key = 2;
    node3.key = 3;

    tree.root = &node1;
    node1.left = &node2;
    node1.right = &node3;

    node = rb_tree_replace_node(&tree, &node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node2);
    CU_ASSERT_PTR_EQUAL(tree.root, &node2);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node2, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb_tree_replace_node(&tree, &node3, &node1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_PTR_EQUAL(node, &node1);
    CU_ASSERT_PTR_EQUAL(tree.root, &node1);
    CU_ASSERT_EQUAL(tree.num_nodes, 2);

    node = rb