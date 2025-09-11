
#include "../../../codebase/rbtree_subtree_height.h"
#include "CUnit/Basic.h"
#include "CUnit/CUnit.h"
#include "CUnit/Automated.h"
#include "CUnit/Console.h"
#include "CUnit/CUCurses.h"
#include "CUnit/Util.h"

int main() {
    // Initialize the CUnit test registry
    CU_initialize_registry();

    // Add tests here

    // Run all tests
    CU_basic_run_tests();

    // Clean up and exit
    CU_cleanup_registry();
    return 0;
}
