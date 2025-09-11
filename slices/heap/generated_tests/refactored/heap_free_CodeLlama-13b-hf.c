
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../codebase/heap.h"
#include "../../codebase/def.h"

#define TEST_HEAP_SIZE 10

static int test_heap_free_init(void)
{
    return 0;
}

static int test_heap_free_clean(void)
{
    return 0;
}

static void test_heap_free_1(void)
{
    Heap *heap = heap_create(TEST_HEAP_SIZE, heap_compare_int, NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(heap);
    heap_free(heap);
}

static void test_heap_free_2(void)
{
    Heap *heap = heap_create(TEST_HEAP_SIZE, heap_compare_int, NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(heap);
    heap_free(heap);
}

static void test_heap_free_3(void)
{
    Heap *heap = heap_create(TEST_HEAP_SIZE, heap_compare_int, NULL);
    CU_ASSERT_PTR_NOT_NULL_FATAL(heap);
    heap_free(heap);
}

static CU_TestInfo heap_free_tests[] = {
    {"test_heap_free_1", test_heap_free_1},
    {"test_heap_free_2", test_heap_free_2},
    {"test_heap_free_3", test_heap_free_3},
    CU_TEST_INFO_NULL,
};

static CU_SuiteInfo heap_free_suite = {"heap_free", test_heap_free_init, test_heap_free_clean, NULL, NULL, heap_free_tests};

int main(void)
{
    unsigned int fail_count = 0;
    CU_pSuite suite = NULL;

    if (CUE_SUCCESS != CU_initialize_registry()) {
        return CU_get_error();
    }

    suite = CU_add_suite("heap_free", test_heap_free_init, test_heap_free_clean);
    if (NULL == suite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(suite, "test_heap_free_1", test_heap_free_1) ||
        NULL == CU_add_test(suite, "test_heap_free_2", test_heap_free_2) ||
        NULL == CU_add_test(suite, "test_heap_free_3", test_heap_free_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    fail_count = CU_get_number_of_failures();
    CU_cleanup_registry();
    return fail_count;
}
