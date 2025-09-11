#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "matrix.h"

void test_matrix_get_1(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    MatrixValue *data = matrix->data;
    data[0] = 1;
    data[1] = 2;
    data[2] = 3;
    data[3] = 4;
    data[4] = 5;
    data[5] = 6;
    data[6] = 7;
    data[7] = 8;
    data[8] = 9;
    data[9] = 10;
    data[10] = 11;
    data[11] = 12;

    MatrixValue value = matrix_get(matrix, 3, 1, 2, 3);
    CU_ASSERT(value == 12);

    matrix_free(matrix);
}

void test_matrix_get_2(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    MatrixValue *data = matrix->data;
    data[0] = 1;
    data[1] = 2;
    data[2] = 3;
    data[3] = 4;
    data[4] = 5;
    data[5] = 6;
    data[6] = 7;
    data[7] = 8;
    data[8] = 9;
    data[9] = 10;
    data[10] = 11;
    data[11] = 12;

    MatrixValue value = matrix_get(matrix, 3, 0, 2, 3);
    CU_ASSERT(value == 7);

    matrix_free(matrix);
}

void test_matrix_get_3(void)
{
    Matrix *matrix = matrix_create(2, 3, 4);
    MatrixValue *data = matrix->data;
    data[0] = 1;
    data[1] = 2;
    data[2] = 3;
    data[3] = 4;
    data[4] = 5;
    data[5] = 6;
    data[6] = 7;
    data[7] = 8;
    data[8] = 9;
    data[9] = 10;
    data[10] = 11;
    data[11] = 12;

    MatrixValue value = matrix_get(matrix, 3, 1, 0, 3);
    CU_ASSERT(value == 4);

    matrix_free(matrix);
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
    if ((NULL == CU_add_test(pSuite, "test of matrix_get()", test_matrix_get_1)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_get()", test_matrix_get_2)) ||
        (NULL == CU_add_test(pSuite, "test of matrix_get()", test_matrix_get_3)))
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

### Compile and Run:
gcc -o test_matrix_get test_matrix_get.c -lcunit
./test_matrix_get

### Output:

CUnit - A Unit testing framework for C - Version 2.1-3

Suite_1: test of matrix_get()
	test of matrix_get()																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																														