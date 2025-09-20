
#include "../../codebase/bstree.h"
#include "bstree_test.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

static BSTree *bstree;

static void test_bstree_preorder_traverse_empty_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_preorder_traverse_empty_bstree";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_preorder_traverse(bstree, callback, str);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str) + 1));
    strcpy(str_ret, str);
    CU_ASSERT_STRING_EQUAL(str_ret, str);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_one_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str = "test_bstree_preorder_traverse_one_node_bstree";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str);
    bs_tree_preorder_traverse(bstree, callback, str);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str) + 1));
    strcpy(str_ret, str);
    CU_ASSERT_STRING_EQUAL(str_ret, str);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_two_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_two_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_two_node_bstree2";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_three_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_three_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_three_node_bstree2";
    char *str3 = "test_bstree_preorder_traverse_three_node_bstree3";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_insert(bstree, str3);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str3);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str3) + 1));
    strcpy(str_ret, str3);
    CU_ASSERT_STRING_EQUAL(str_ret, str3);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_four_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_four_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_four_node_bstree2";
    char *str3 = "test_bstree_preorder_traverse_four_node_bstree3";
    char *str4 = "test_bstree_preorder_traverse_four_node_bstree4";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_insert(bstree, str3);
    bs_tree_insert(bstree, str4);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str3);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str3) + 1));
    strcpy(str_ret, str3);
    CU_ASSERT_STRING_EQUAL(str_ret, str3);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str4);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str4) + 1));
    strcpy(str_ret, str4);
    CU_ASSERT_STRING_EQUAL(str_ret, str4);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_five_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_five_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_five_node_bstree2";
    char *str3 = "test_bstree_preorder_traverse_five_node_bstree3";
    char *str4 = "test_bstree_preorder_traverse_five_node_bstree4";
    char *str5 = "test_bstree_preorder_traverse_five_node_bstree5";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_insert(bstree, str3);
    bs_tree_insert(bstree, str4);
    bs_tree_insert(bstree, str5);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str3);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str3) + 1));
    strcpy(str_ret, str3);
    CU_ASSERT_STRING_EQUAL(str_ret, str3);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str4);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str4) + 1));
    strcpy(str_ret, str4);
    CU_ASSERT_STRING_EQUAL(str_ret, str4);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str5);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str5) + 1));
    strcpy(str_ret, str5);
    CU_ASSERT_STRING_EQUAL(str_ret, str5);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_six_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_six_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_six_node_bstree2";
    char *str3 = "test_bstree_preorder_traverse_six_node_bstree3";
    char *str4 = "test_bstree_preorder_traverse_six_node_bstree4";
    char *str5 = "test_bstree_preorder_traverse_six_node_bstree5";
    char *str6 = "test_bstree_preorder_traverse_six_node_bstree6";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_insert(bstree, str3);
    bs_tree_insert(bstree, str4);
    bs_tree_insert(bstree, str5);
    bs_tree_insert(bstree, str6);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str3);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str3) + 1));
    strcpy(str_ret, str3);
    CU_ASSERT_STRING_EQUAL(str_ret, str3);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str4);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str4) + 1));
    strcpy(str_ret, str4);
    CU_ASSERT_STRING_EQUAL(str_ret, str4);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str5);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str5) + 1));
    strcpy(str_ret, str5);
    CU_ASSERT_STRING_EQUAL(str_ret, str5);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str6);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str6) + 1));
    strcpy(str_ret, str6);
    CU_ASSERT_STRING_EQUAL(str_ret, str6);
    free(str_ret);
    bs_tree_destroy(bstree);
}

static void test_bstree_preorder_traverse_seven_node_bstree(void)
{
    BSTreeTraverseFunc callback = (BSTreeTraverseFunc)printf;
    char *str1 = "test_bstree_preorder_traverse_seven_node_bstree1";
    char *str2 = "test_bstree_preorder_traverse_seven_node_bstree2";
    char *str3 = "test_bstree_preorder_traverse_seven_node_bstree3";
    char *str4 = "test_bstree_preorder_traverse_seven_node_bstree4";
    char *str5 = "test_bstree_preorder_traverse_seven_node_bstree5";
    char *str6 = "test_bstree_preorder_traverse_seven_node_bstree6";
    char *str7 = "test_bstree_preorder_traverse_seven_node_bstree7";
    char *str_ret = NULL;

    bstree = bs_tree_create(strcmp);
    bs_tree_insert(bstree, str1);
    bs_tree_insert(bstree, str2);
    bs_tree_insert(bstree, str3);
    bs_tree_insert(bstree, str4);
    bs_tree_insert(bstree, str5);
    bs_tree_insert(bstree, str6);
    bs_tree_insert(bstree, str7);
    bs_tree_preorder_traverse(bstree, callback, str1);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str1) + 1));
    strcpy(str_ret, str1);
    CU_ASSERT_STRING_EQUAL(str_ret, str1);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str2);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str2) + 1));
    strcpy(str_ret, str2);
    CU_ASSERT_STRING_EQUAL(str_ret, str2);
    free(str_ret);
    bs_tree_preorder_traverse(bstree, callback, str3);
    str_ret = (char *)malloc(sizeof(char) * (strlen(str3) + 1));
    strcpy(str_ret, str3);
    CU_ASSERT_STRING_EQUAL(str_ret, str3);
    free(str_ret);
    bs_tree_preorder