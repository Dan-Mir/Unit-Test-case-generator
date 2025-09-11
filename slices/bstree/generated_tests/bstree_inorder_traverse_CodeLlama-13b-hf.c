
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static void bs_tree_inorder_traverse_test_1(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_2(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_3(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_4(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_5(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_6(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_7(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_8(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_9(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values_test);

    for (k = 0; k < num_values; k++) {
        for (i = 0; i < num_nodes; i++) {
            if (values_test[k] == values[k]) {
                count++;
            }
        }
    }

    CU_ASSERT_EQUAL(count, num_values);

    bs_tree_destroy(tree);
}

static void bs_tree_inorder_traverse_test_10(void)
{
    BSTree *tree = NULL;
    BSTreeNode *node = NULL;
    BSTreeValue value;
    int i = 0;
    int j = 0;
    int k = 0;
    int count = 0;
    int num_nodes = 10;
    int num_values = 10;
    int values[10] = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    int values_test[10] = {0};

    tree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(tree);

    for (i = 0; i < num_nodes; i++) {
        for (j = 0; j < num_values; j++) {
            value.value = values[j];
            node = bs_tree_insert(tree, value);
            CU_ASSERT_PTR_NOT_NULL_FATAL(node);
        }
    }

    bs_tree_inorder_traverse(tree, bs_tree_inorder_traverse_callback,
                             &values