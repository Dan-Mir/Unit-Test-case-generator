
#include "rbtree.h"
#include "rbtree_test.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_rbtree_link_to_right_1()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node2);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    rb_tree_link_to_right(&node1, &node3);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_2()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node1, &node3);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NULL(node2.right);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_3()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node2);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_4()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node1, &node3);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_5()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_6()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    rb_tree_link_to_right(&node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node2);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_7()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_8()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_9()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
    rb_tree_link_to_right(&node1, &node2);
    CU_ASSERT_PTR_NOT_NULL(node1.right);
    CU_ASSERT_PTR_EQUAL(node1.right, &node2);
    CU_ASSERT_PTR_NOT_NULL(node2.parent);
    CU_ASSERT_PTR_EQUAL(node2.parent, &node1);
    CU_ASSERT_PTR_NOT_NULL(node2.right);
    CU_ASSERT_PTR_EQUAL(node2.right, &node3);
    CU_ASSERT_PTR_NOT_NULL(node3.parent);
    CU_ASSERT_PTR_EQUAL(node3.parent, &node2);
    CU_ASSERT_PTR_NULL(node3.left);
}

void test_rbtree_link_to_right_10()
{
    RBTreeNode node1 = {0};
    RBTreeNode node2 = {0};
    RBTreeNode node3 = {0};
    rb_tree_link_to_right(&node1, &node2);
    rb_tree_link_to_right(&node2, &node3);
    rb_tree_link_to_right(&node3, &node1);
