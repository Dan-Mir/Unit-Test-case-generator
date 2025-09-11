
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bstree.h"

#define MAX_STR_LEN 100

typedef struct _TestData {
    char *str;
    int num;
} TestData;

static void test_bstree_postorder_traverse_1(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d", i + 1);
        bs_tree_insert(tree, data->str, data);
        num_nodes++;
    }

    num_nodes_expected = num_nodes_expected_array[num_nodes];
    CU_ASSERT_EQUAL(num_nodes, num_nodes_expected);

    bs_tree_postorder_traverse(tree, test_bstree_postorder_traverse_callback,
                               &num);

    for (i = 0; i < num_expected_array_len; i++) {
        num_expected = num_expected_array[i];
        CU_ASSERT_EQUAL(num, num_expected);
    }

    bs_tree_destroy(tree);
}

static void test_bstree_postorder_traverse_2(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d", i + 1);
        bs_tree_insert(tree, data->str, data);
        num_nodes++;
    }

    num_nodes_expected = num_nodes_expected_array[num_nodes];
    CU_ASSERT_EQUAL(num_nodes, num_nodes_expected);

    bs_tree_postorder_traverse(tree, test_bstree_postorder_traverse_callback,
                               &num);

    for (i = 0; i < num_expected_array_len; i++) {
        num_expected = num_expected_array[i];
        CU_ASSERT_EQUAL(num, num_expected);
    }

    bs_tree_destroy(tree);
}

static void test_bstree_postorder_traverse_3(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d", i + 1);
        bs_tree_insert(tree, data->str, data);
        num_nodes++;
    }

    num_nodes_expected = num_nodes_expected_array[num_nodes];
    CU_ASSERT_EQUAL(num_nodes, num_nodes_expected);

    bs_tree_postorder_traverse(tree, test_bstree_postorder_traverse_callback,
                               &num);

    for (i = 0; i < num_expected_array_len; i++) {
        num_expected = num_expected_array[i];
        CU_ASSERT_EQUAL(num, num_expected);
    }

    bs_tree_destroy(tree);
}

static void test_bstree_postorder_traverse_4(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d", i + 1);
        bs_tree_insert(tree, data->str, data);
        num_nodes++;
    }

    num_nodes_expected = num_nodes_expected_array[num_nodes];
    CU_ASSERT_EQUAL(num_nodes, num_nodes_expected);

    bs_tree_postorder_traverse(tree, test_bstree_postorder_traverse_callback,
                               &num);

    for (i = 0; i < num_expected_array_len; i++) {
        num_expected = num_expected_array[i];
        CU_ASSERT_EQUAL(num, num_expected);
    }

    bs_tree_destroy(tree);
}

static void test_bstree_postorder_traverse_5(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d", i + 1);
        bs_tree_insert(tree, data->str, data);
        num_nodes++;
    }

    num_nodes_expected = num_nodes_expected_array[num_nodes];
    CU_ASSERT_EQUAL(num_nodes, num_nodes_expected);

    bs_tree_postorder_traverse(tree, test_bstree_postorder_traverse_callback,
                               &num);

    for (i = 0; i < num_expected_array_len; i++) {
        num_expected = num_expected_array[i];
        CU_ASSERT_EQUAL(num, num_expected);
    }

    bs_tree_destroy(tree);
}

static void test_bstree_postorder_traverse_6(void)
{
    BSTree *tree = NULL;
    TestData *data = NULL;
    int i = 0;
    int num = 0;
    int num_nodes = 0;
    int num_nodes_expected = 0;
    int num_expected = 0;
    int num_expected_array[] = { 1, 2, 3, 4, 5, 6, 7, 8, 9, 10 };
    int num_expected_array_len = sizeof(num_expected_array) / sizeof(int);

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < 10; i++) {
        data = (TestData *)malloc(sizeof(TestData));
        CU_ASSERT_PTR_NOT_NULL_FATAL(data);
        data->num = i + 1;
        data->str = (char *)malloc(MAX_STR_LEN);
        CU_ASSERT_PTR_NOT_NULL_FATAL(data->str);
        sprintf(data->str, "test_%d