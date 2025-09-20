
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/avltree.h"

void test_avltree_subtree_print_1()
{
    AVLTree *tree = avl_tree_new((AVLTreeCompareFunc) avl_tree_int_compare,
                                 NULL, NULL);

    for (int i = 1; i <= 100; i++) {
        int *key = malloc(sizeof(int));
        *key = i;
        avl_tree_insert(tree, key, NULL);
    }

    avl_tree_subtree_print(tree->root, 0);

    avl_tree_free(tree);
}

void test_avltree_subtree_print_2()
{
    AVLTree *tree = avl_tree_new((AVLTreeCompareFunc) avl_tree_int_compare,
                                 NULL, NULL);

    for (int i = 1; i <= 12; i++) {
        int *key = malloc(sizeof(int));
        *key = i;
        avl_tree_insert(tree, key, NULL);
    }

    avl_tree_subtree_print(tree->root, 0);

    avl_tree_free(tree);
}

int main() {
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("AVL Tree Tests", 0, 0);
    CU_add_test(suite, "Test AVL Tree Subtree Print 1", test_avltree_subtree_print_1);
    CU_add_test(suite, "Test AVL Tree Subtree Print 2", test_avltree_subtree_print_2);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
