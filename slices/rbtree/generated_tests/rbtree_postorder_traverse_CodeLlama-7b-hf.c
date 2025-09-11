
#include "rbtree_postorder_traverse.h"
#include "CUnit/Basic.h"
#include "CUnit/CUnit.h"
#include "CUnit/Automated.h"
#include "CUnit/Console.h"
#include "CUnit/TestDB.h"
#include "CUnit/TestRun.h"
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
