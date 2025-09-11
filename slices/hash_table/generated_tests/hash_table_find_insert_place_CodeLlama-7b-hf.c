
#include "../../../codebase/hash_table_find_insert_place.h"
#include "CUnit/Basic.h"
#include "CUnit/CUnit.h"
#include "CUnit/Automated.h"
#include "CUnit/Console.h"
#include "CUnit/CUCurses.h"

int main() {
    // Initialize CUnit test registry
    CU_initialize_registry();

    // Add tests here

    // Run all tests
    CU_basic_run_tests();

    // Clean up
    CU_cleanup_registry();
    return 0;
}
