
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/matrix.h"

void test_matrix_set_1(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix->data[2*3*4 + 2*4 + 3*1], 1);
    matrix_destroy(matrix);
}

void test_matrix_set_2(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix->data[2*3*4 + 2*4 + 3*1], 1);
    matrix_destroy(matrix);
}

void test_matrix_set_3(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix->data[2*3*4 + 2*4 + 3*1], 1);
    matrix_destroy(matrix);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of matrix_set_1", test_matrix_set_1)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_set_2", test_matrix_set_2)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_set_3", test_matrix_set_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/matrix.h"

void test_matrix_get_1(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix_get(matrix, 3, 2, 1, 3), 1);
    matrix_destroy(matrix);
}

void test_matrix_get_2(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix_get(matrix, 3, 2, 1, 3), 1);
    matrix_destroy(matrix);
}

void test_matrix_get_3(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    matrix_set(matrix, 1, 3, 2, 1, 3);
    CU_ASSERT_EQUAL(matrix_get(matrix, 3, 2, 1, 3), 1);
    matrix_destroy(matrix);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of matrix_get_1", test_matrix_get_1)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_get_2", test_matrix_get_2)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_get_3", test_matrix_get_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/matrix.h"

void test_matrix_create_1(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    CU_ASSERT_EQUAL(matrix->num_dimensions, 2);
    CU_ASSERT_EQUAL(matrix->dimensions[0], 3);
    CU_ASSERT_EQUAL(matrix->dimensions[1], 4);
    CU_ASSERT_EQUAL(matrix->offsets[0], 4);
    CU_ASSERT_EQUAL(matrix->offsets[1], 1);
    CU_ASSERT_EQUAL(matrix->num_data, 12);
    CU_ASSERT_EQUAL(matrix->data[0], 0);
    matrix_destroy(matrix);
}

void test_matrix_create_2(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    CU_ASSERT_EQUAL(matrix->num_dimensions, 2);
    CU_ASSERT_EQUAL(matrix->dimensions[0], 3);
    CU_ASSERT_EQUAL(matrix->dimensions[1], 4);
    CU_ASSERT_EQUAL(matrix->offsets[0], 4);
    CU_ASSERT_EQUAL(matrix->offsets[1], 1);
    CU_ASSERT_EQUAL(matrix->num_data, 12);
    CU_ASSERT_EQUAL(matrix->data[0], 0);
    matrix_destroy(matrix);
}

void test_matrix_create_3(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    CU_ASSERT_EQUAL(matrix->num_dimensions, 2);
    CU_ASSERT_EQUAL(matrix->dimensions[0], 3);
    CU_ASSERT_EQUAL(matrix->dimensions[1], 4);
    CU_ASSERT_EQUAL(matrix->offsets[0], 4);
    CU_ASSERT_EQUAL(matrix->offsets[1], 1);
    CU_ASSERT_EQUAL(matrix->num_data, 12);
    CU_ASSERT_EQUAL(matrix->data[0], 0);
    matrix_destroy(matrix);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of matrix_create_1", test_matrix_create_1)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_create_2", test_matrix_create_2)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_create_3", test_matrix_create_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
