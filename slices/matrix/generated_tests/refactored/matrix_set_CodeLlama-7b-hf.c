
#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Matrix {
    /** Data values in the Matrix. */
    MatrixValue *data;
    /** The total number of data, should equals the multiple product
     *  of all dimensions' length. */
    unsigned int num_data;

    /** The length array of all dimensions. */
    unsigned int *dimensions;
    /** The offsets array of all dimensions.
     *  For example, a 3-dimensional matrix m[3][5][4]:
     *      All 3 dimensions' offsets will be 5*4, 4, 1,
     *      m[2][3][1] will be stored in data[2*5*4 + 3*4 + 1*1].
     */
    unsigned int *offsets;
    /** Numbers of dimensions. */
    unsigned int num_dimensions;
} Matrix;

void matrix_set(Matrix *matrix,
                MatrixValue value,
                unsigned int num_dimensions,
                ...)
{
    unsigned int offset = 0;

    va_list vl;
    va_start(vl, num_dimensions);
    for (int i = 0; i < num_dimensions; ++i) {
        unsigned int demension_index = va_arg(vl, unsigned int);
        offset += demension_index * matrix->offsets[i];
    }
    va_end(vl);

    matrix->data[offset] = value;
}

void test_matrix_set_1()
{
    Matrix matrix;
    matrix.num_dimensions = 1;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.dimensions[0] = 3;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.offsets[0] = 1;
    matrix.num_data = matrix.dimensions[0];
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * matrix.num_data);

    matrix_set(&matrix, 1, 1, 0);
    CU_ASSERT_EQUAL(matrix.data[0], 1);

    matrix_set(&matrix, 2, 1, 1);
    CU_ASSERT_EQUAL(matrix.data[1], 2);

    matrix_set(&matrix, 3, 1, 2);
    CU_ASSERT_EQUAL(matrix.data[2], 3);

    free(matrix.data);
    free(matrix.offsets);
    free(matrix.dimensions);
}

void test_matrix_set_2()
{
    Matrix matrix;
    matrix.num_dimensions = 2;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.dimensions[0] = 3;
    matrix.dimensions[1] = 5;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.offsets[0] = 5;
    matrix.offsets[1] = 1;
    matrix.num_data = matrix.dimensions[0] * matrix.dimensions[1];
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * matrix.num_data);

    matrix_set(&matrix, 1, 2, 0, 0);
    CU_ASSERT_EQUAL(matrix.data[0], 1);

    matrix_set(&matrix, 2, 2, 0, 1);
    CU_ASSERT_EQUAL(matrix.data[1], 2);

    matrix_set(&matrix, 3, 2, 0, 2);
    CU_ASSERT_EQUAL(matrix.data[2], 3);

    matrix_set(&matrix, 4, 2, 1, 0);
    CU_ASSERT_EQUAL(matrix.data[5], 4);

    matrix_set(&matrix, 5, 2, 1, 1);
    CU_ASSERT_EQUAL(matrix.data[6], 5);

    matrix_set(&matrix, 6, 2, 1, 2);
    CU_ASSERT_EQUAL(matrix.data[7], 6);

    free(matrix.data);
    free(matrix.offsets);
    free(matrix.dimensions);
}

void test_matrix_set_3()
{
    Matrix matrix;
    matrix.num_dimensions = 3;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.dimensions[0] = 3;
    matrix.dimensions[1] = 5;
    matrix.dimensions[2] = 4;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * matrix.num_dimensions);
    matrix.offsets[0] = 5 * 4;
    matrix.offsets[1] = 4;
    matrix.offsets[2] = 1;
    matrix.num_data = matrix.dimensions[0] * matrix.dimensions[1] * matrix.dimensions[2];
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * matrix.num_data);

    matrix_set(&matrix, 1, 3, 0, 0, 0);
    CU_ASSERT_EQUAL(matrix.data[0], 1);

    matrix_set(&matrix, 2, 3, 0, 1, 0);
    CU_ASSERT_EQUAL(matrix.data[1], 2);

    matrix_set(&matrix, 3, 3, 0, 2, 0);
    CU_ASSERT_EQUAL(matrix.data[2], 3);

    matrix_set(&matrix, 4, 3, 1, 0, 0);
    CU_ASSERT_EQUAL(matrix.data[5], 4);

    matrix_set(&matrix, 5, 3, 1, 1, 0);
    CU_ASSERT_EQUAL(matrix.data[6], 5);

    matrix_set(&matrix, 6, 3, 1, 2, 0);
    CU_ASSERT_EQUAL(matrix.data[7], 6);

    matrix_set(&matrix, 7, 3, 2, 0, 0);
    CU_ASSERT_EQUAL(matrix.data[12], 7);

    matrix_set(&matrix, 8, 3, 2, 1, 0);
    CU_ASSERT_EQUAL(matrix.data[13], 8);

    matrix_set(&matrix, 9, 3, 2, 2, 0);
    CU_ASSERT_EQUAL(matrix.data[14], 9);

    free(matrix.data);
    free(matrix.offsets);
    free(matrix.dimensions);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_matrix", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test_matrix_set_1", test_matrix_set_1)) ||
        (NULL == CU_add_test(pSuite, "test_matrix_set_2", test_matrix_set_2)) ||
        (NULL == CU_add_test(pSuite, "test_matrix_set_3", test_matrix_set_3)))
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
