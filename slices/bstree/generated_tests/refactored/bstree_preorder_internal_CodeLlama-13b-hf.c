
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../codebase/bstree.h"
#include "bstree_test.h"

static void test_bstree_preorder_internal_1()
{
    BSTree *bstree = NULL;
    BSTreeValue value;
    int ret = 0;

    bstree = bs_tree_create(NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(bstree);

    for (int i = 1; i <= 65; i++) {
        value.data = malloc(3); // Allocate memory for the string
        snprintf(value.data, 3, "%d", i); // Create the string representation of the number
        value.len = strlen(value.data);
        ret = bs_tree_insert(bstree, value);
        CU_ASSERT_EQUAL_FATAL(ret, 0);
        free(value.data); // Free the allocated memory
    }
}
