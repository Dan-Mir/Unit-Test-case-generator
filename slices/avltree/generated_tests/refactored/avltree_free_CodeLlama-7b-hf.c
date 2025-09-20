
#include <assert.h>
#include "../../../codebase/avl_tree.h"

void test_avltree_free_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_2()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_3()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_4()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_5()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_6()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_7()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_8()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_9()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_10()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_insert(tree, "key9", "value9");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_11()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_insert(tree, "key9", "value9");
    avl_tree_insert(tree, "key10", "value10");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_12()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_insert(tree, "key9", "value9");
    avl_tree_insert(tree, "key10", "value10");
    avl_tree_insert(tree, "key11", "value11");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_13()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_insert(tree, "key9", "value9");
    avl_tree_insert(tree, "key10", "value10");
    avl_tree_insert(tree, "key11", "value11");
    avl_tree_insert(tree, "key12", "value12");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_14()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4");
    avl_tree_insert(tree, "key5", "value5");
    avl_tree_insert(tree, "key6", "value6");
    avl_tree_insert(tree, "key7", "value7");
    avl_tree_insert(tree, "key8", "value8");
    avl_tree_insert(tree, "key9", "value9");
    avl_tree_insert(tree, "key10", "value10");
    avl_tree_insert(tree, "key11", "value11");
    avl_tree_insert(tree, "key12", "value12");
    avl_tree_insert(tree, "key13", "value13");
    avl_tree_free(tree);
    assert(tree == NULL);
}

void test_avltree_free_15()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, "key", "value");
    avl_tree_insert(tree, "key2", "value2");
    avl_tree_insert(tree, "key3", "value3");
    avl_tree_insert(tree, "key4", "value4