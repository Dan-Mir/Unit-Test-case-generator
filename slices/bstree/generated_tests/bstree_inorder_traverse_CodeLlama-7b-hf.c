
#include "../../codebase/bstree.h"
#include "bstree_test.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static int compare_int(BSTreeValue a, BSTreeValue b)
{
    return (int)a - (int)b;
}

static void test_bstree_inorder_traverse_empty_tree(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_one_node(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_two_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_three_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_four_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_five_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_six_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_seven_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_eight_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_nine_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_ten_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_eleven_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_twelve_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_insert(tree, (BSTreeValue)12);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_thirteen_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_insert(tree, (BSTreeValue)12);
    bs_tree_insert(tree, (BSTreeValue)13);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_fourteen_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_insert(tree, (BSTreeValue)12);
    bs_tree_insert(tree, (BSTreeValue)13);
    bs_tree_insert(tree, (BSTreeValue)14);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_fifteen_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_insert(tree, (BSTreeValue)12);
    bs_tree_insert(tree, (BSTreeValue)13);
    bs_tree_insert(tree, (BSTreeValue)14);
    bs_tree_insert(tree, (BSTreeValue)15);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_sixteen_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (BSTreeValue)11);
    bs_tree_insert(tree, (BSTreeValue)12);
    bs_tree_insert(tree, (BSTreeValue)13);
    bs_tree_insert(tree, (BSTreeValue)14);
    bs_tree_insert(tree, (BSTreeValue)15);
    bs_tree_insert(tree, (BSTreeValue)16);
    bs_tree_inorder_traverse(tree, print_bstree_value, NULL);
    bs_tree_destroy(tree);
}

static void test_bstree_inorder_traverse_seventeen_nodes(void)
{
    BSTree *tree = bs_tree_create(compare_int);
    bs_tree_insert(tree, (BSTreeValue)1);
    bs_tree_insert(tree, (BSTreeValue)2);
    bs_tree_insert(tree, (BSTreeValue)3);
    bs_tree_insert(tree, (BSTreeValue)4);
    bs_tree_insert(tree, (BSTreeValue)5);
    bs_tree_insert(tree, (BSTreeValue)6);
    bs_tree_insert(tree, (BSTreeValue)7);
    bs_tree_insert(tree, (BSTreeValue)8);
    bs_tree_insert(tree, (BSTreeValue)9);
    bs_tree_insert(tree, (BSTreeValue)10);
    bs_tree_insert(tree, (B