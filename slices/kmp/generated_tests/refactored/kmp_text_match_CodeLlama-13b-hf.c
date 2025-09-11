
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "CUnit/CUnit.h"
#include "CUnit/Automated.h"
#include "CUnit/Console.h"
#include "CUnit/CUCurses.h"
#include "CUnit/TestDB.h"
#include "CUnit/TestRun.h"
#include "CUnit/TestResult.h"
#include "CUnit/Test.h"
#include "CUnit/Util.h"

int main() {
    // Initialize the CUnit test registry
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    // Add tests here

    // Run all tests
    CU_basic_run_tests();

    // Clean up and exit
    CU_cleanup_registry();
    return CU_get_error();
}
