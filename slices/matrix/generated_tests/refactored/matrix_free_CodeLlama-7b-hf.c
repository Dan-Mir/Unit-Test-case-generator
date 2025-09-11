
#include "../../../codebase/matrix.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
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

void matrix_free(Matrix *matrix)
{
    free(matrix->dimensions);
    free(matrix->offsets);
    free(matrix->data);
    free(matrix);
}

void test_matrix_free_1()
{
    Matrix *matrix = (Matrix *)malloc(sizeof(Matrix));
    matrix->num_dimensions = 1;
    matrix->dimensions = (unsigned int *)malloc(sizeof(unsigned int));
    matrix->dimensions[0] = 1;
    matrix->offsets = (unsigned int *)malloc(sizeof(unsigned int));
    matrix->offsets[0] = 1;
    matrix->data = (MatrixValue *)malloc(sizeof(MatrixValue));
    matrix->data[0] = 1;
    matrix->num_data = 1;
    matrix_free(matrix);
}

void test_matrix_free_2()
{
    Matrix *matrix = (Matrix *)malloc(sizeof(Matrix));
    matrix->num_dimensions = 2;
    matrix->dimensions = (unsigned int *)malloc(sizeof(unsigned int) * 2);
    matrix->dimensions[0] = 1;
    matrix->dimensions[1] = 1;
    matrix->offsets = (unsigned int *)malloc(sizeof(unsigned int) * 2);
    matrix->offsets[0] = 1;
    matrix->offsets[1] = 1;
    matrix->data = (MatrixValue *)malloc(sizeof(MatrixValue));
    matrix->data[0] = 1;
    matrix->num_data = 1;
    matrix_free(matrix);
}

void test_matrix_free_3()
{
    Matrix *matrix = (Matrix *)malloc(sizeof(Matrix));
    matrix->num_dimensions = 3;
    matrix->dimensions = (unsigned int *)malloc(sizeof(unsigned int) * 3);
    matrix->dimensions[0] = 1;
    matrix->dimensions[1] = 1;
    matrix->dimensions[2] = 1;
    matrix->offsets = (unsigned int *)malloc(sizeof(unsigned int) * 3);
    matrix->offsets[0] = 1;
    matrix->offsets[1] = 1;
    matrix->offsets[2] = 1;
    matrix->data = (MatrixValue *)malloc(sizeof(MatrixValue));
    matrix->data[0] = 1;
    matrix->num_data = 1;
    matrix_free(matrix);
}

int main()
{
    CU_pSuite pSuite = NULL;
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("Suite_matrix_free", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_matrix_free_1", test_matrix_free_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_matrix_free_2", test_matrix_free_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_matrix_free_3", test_matrix_free_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
