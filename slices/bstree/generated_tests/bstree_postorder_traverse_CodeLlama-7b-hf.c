
#include "../../../codebase/bstree.h"
#include "../../../codebase/bstree_test.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static BSTree *bstree;

static void test_bstree_postorder_traverse_empty_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_empty_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_one_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_one_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_two_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_two_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_two_node_bstree_1");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_three_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_three_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_three_node_bstree_1");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_three_node_bstree_2");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_four_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_four_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_four_node_bstree_1");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_four_node_bstree_2");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_four_node_bstree_3");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_five_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_five_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_five_node_bstree_1");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_five_node_bstree_2");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_five_node_bstree_3");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_five_node_bstree_4");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_six_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_six_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_six_node_bstree_1");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_six_node_bstree_2");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_six_node_bstree_3");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_six_node_bstree_4");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_six_node_bstree_5");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_seven_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_postorder_traverse_seven_node_bstree";
    char *str_ret = NULL;
    int i;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_1");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_2");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_3");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_4");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_5");
    bs_tree_insert(bstree, "test_bstree_postorder_traverse_seven_node_bstree_6");
    bs_tree_postorder_traverse(bstree, callback, str);
    for (i = 0; i < strlen(str); i++) {
        str_ret = (char *)malloc(sizeof(char) * 2);
        str_ret[0] = str[i];
        str_ret[1] = '\0';
        CU_ASSERT_STRING_EQUAL(str_ret, str);
        free(str_ret);
    }
    bs_tree_destroy(bstree);
}

static void test_bstree_postorder_traverse_eight_node_b