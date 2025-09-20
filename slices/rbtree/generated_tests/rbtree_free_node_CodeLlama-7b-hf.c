
#include "rbtree.h"
#include "rbtree_test.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>

void test_rbtree_free_node_1()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_2()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_3()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    data->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->value = 4;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_4()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    data->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->value = 4;
    data->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->value = 5;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_5()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    data->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->value = 4;
    data->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->value = 5;
    data->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->value = 6;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_6()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    data->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->value = 4;
    data->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->value = 5;
    data->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->value = 6;
    data->next->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->next->value = 7;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_7()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(RBTreeEntity));
    data->next->value = malloc(sizeof(int));
    *(int *)data->next->value = 2;
    data->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->value = 3;
    data->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->value = 4;
    data->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->value = 5;
    data->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->value = 6;
    data->next->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->next->value = 7;
    data->next->next->next->next->next->next->next = malloc(sizeof(RBTreeEntity));
    data->next->next->next->next->next->next->next->value = malloc(sizeof(int));
    *(int *)data->next->next->next->next->next->next->next->value = 8;
    rb_tree_free_node(&tree, node);
}

void test_rbtree_free_node_8()
{
    RBTree tree;
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    RBTreeEntity *data = malloc(sizeof(RBTreeEntity));
    data->value = malloc(sizeof(int));
    *(int *)data->value = 1;
    node->data = data;
    data->next = malloc(sizeof(R