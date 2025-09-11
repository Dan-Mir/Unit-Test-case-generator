
#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <stdarg.h>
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

MatrixValue matrix_get(const Matrix *matrix, unsigned int num_dimensions, ...)
{
    unsigned int offset = 0;

    va_list vl;
    va_start(vl, num_dimensions);
    for (int i = 0; i < num_dimensions; ++i) {
        unsigned demension_index = va_arg(vl, unsigned int);
        offset += demension_index * matrix->offsets[i];
    }
    va_end(vl);

    return matrix->data[offset];
}

void test_matrix_get_1()
{
    Matrix matrix;
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * 10);
    matrix.num_data = 10;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * 2);
    matrix.dimensions[0] = 5;
    matrix.dimensions[1] = 2;
    matrix.num_dimensions = 2;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * 2);
    matrix.offsets[0] = 2;
    matrix.offsets[1] = 1;

    CU_ASSERT_EQUAL(matrix_get(&matrix, 2, 0, 0), 0);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 2, 0, 1), 1);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 2, 1, 0), 2);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 2, 1, 1), 3);

    free(matrix.data);
    free(matrix.dimensions);
    free(matrix.offsets);
}

void test_matrix_get_2()
{
    Matrix matrix;
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * 10);
    matrix.num_data = 10;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * 3);
    matrix.dimensions[0] = 5;
    matrix.dimensions[1] = 2;
    matrix.dimensions[2] = 3;
    matrix.num_dimensions = 3;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * 3);
    matrix.offsets[0] = 2 * 3;
    matrix.offsets[1] = 3;
    matrix.offsets[2] = 1;

    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 0, 0), 0);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 0, 1), 1);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 0, 2), 2);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 1, 0), 3);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 1, 1), 4);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 0, 1, 2), 5);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 0, 0), 6);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 0, 1), 7);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 0, 2), 8);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 1, 0), 9);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 1, 1), 10);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 3, 1, 1, 2), 11);

    free(matrix.data);
    free(matrix.dimensions);
    free(matrix.offsets);
}

void test_matrix_get_3()
{
    Matrix matrix;
    matrix.data = (MatrixValue *)malloc(sizeof(MatrixValue) * 10);
    matrix.num_data = 10;
    matrix.dimensions = (unsigned int *)malloc(sizeof(unsigned int) * 4);
    matrix.dimensions[0] = 5;
    matrix.dimensions[1] = 2;
    matrix.dimensions[2] = 3;
    matrix.dimensions[3] = 4;
    matrix.num_dimensions = 4;
    matrix.offsets = (unsigned int *)malloc(sizeof(unsigned int) * 4);
    matrix.offsets[0] = 2 * 3 * 4;
    matrix.offsets[1] = 3 * 4;
    matrix.offsets[2] = 4;
    matrix.offsets[3] = 1;

    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 0, 0), 0);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 0, 1), 1);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 0, 2), 2);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 0, 3), 3);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 1, 0), 4);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 1, 1), 5);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 1, 2), 6);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 0, 1, 3), 7);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 0, 0), 8);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 0, 1), 9);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 0, 2), 10);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 0, 3), 11);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 1, 0), 12);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 1, 1), 13);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 1, 2), 14);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 1, 3), 15);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 2, 0), 16);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 2, 1), 17);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 2, 2), 18);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 1, 2, 3), 19);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 0, 0), 20);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 0, 1), 21);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 0, 2), 22);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 0, 3), 23);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 1, 0), 24);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 1, 1), 25);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 1, 2), 26);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 1, 3), 27);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 2, 0), 28);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 2, 1), 29);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 2, 2), 30);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 0, 2, 2, 3), 31);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 0, 0), 32);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 0, 1), 33);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 0, 2), 34);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 0, 3), 35);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 1, 0), 36);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 1, 1), 37);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 1, 2), 38);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 0, 1, 3), 39);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 0, 0), 40);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 0, 1), 41);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 0, 2), 42);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 0, 3), 43);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 1, 0), 44);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 1, 1), 45);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 1, 2), 46);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 1, 3), 47);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 2, 0), 48);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 2, 1), 49);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 2, 2), 50);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 1, 2, 3), 51);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 0, 0), 52);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 0, 1), 53);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 0, 2), 54);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 0, 3), 55);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 1, 0), 56);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 1, 1), 57);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 1, 2), 58);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 1, 3), 59);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 2, 0), 60);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 2, 1), 61);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 2, 2), 62);
    CU_ASSERT_EQUAL(matrix_get(&matrix, 4, 1, 2, 2, 3), 63);

    free(matrix.data);
    free(matrix.dimensions);
    free(matrix.offsets);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_matrix", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((