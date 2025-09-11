
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "matrix.h"

void test_matrix_reset_1(void)
{
    Matrix *matrix = matrix_create(1, 1, 1);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_2(void)
{
    Matrix *matrix = matrix_create(1, 1, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_3(void)
{
    Matrix *matrix = matrix_create(1, 2, 1);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_4(void)
{
    Matrix *matrix = matrix_create(1, 2, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_5(void)
{
    Matrix *matrix = matrix_create(2, 1, 1);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_6(void)
{
    Matrix *matrix = matrix_create(2, 1, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_7(void)
{
    Matrix *matrix = matrix_create(2, 2, 1);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_8(void)
{
    Matrix *matrix = matrix_create(2, 2, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_9(void)
{
    Matrix *matrix = matrix_create(2, 2, 3);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_10(void)
{
    Matrix *matrix = matrix_create(2, 3, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_11(void)
{
    Matrix *matrix = matrix_create(3, 2, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_12(void)
{
    Matrix *matrix = matrix_create(3, 2, 3);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    CU_ASSERT(matrix->data[12] == 0);
    CU_ASSERT(matrix->data[13] == 0);
    CU_ASSERT(matrix->data[14] == 0);
    CU_ASSERT(matrix->data[15] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_13(void)
{
    Matrix *matrix = matrix_create(3, 3, 2);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    CU_ASSERT(matrix->data[12] == 0);
    CU_ASSERT(matrix->data[13] == 0);
    CU_ASSERT(matrix->data[14] == 0);
    CU_ASSERT(matrix->data[15] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_14(void)
{
    Matrix *matrix = matrix_create(3, 3, 3);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    CU_ASSERT(matrix->data[12] == 0);
    CU_ASSERT(matrix->data[13] == 0);
    CU_ASSERT(matrix->data[14] == 0);
    CU_ASSERT(matrix->data[15] == 0);
    CU_ASSERT(matrix->data[16] == 0);
    CU_ASSERT(matrix->data[17] == 0);
    CU_ASSERT(matrix->data[18] == 0);
    CU_ASSERT(matrix->data[19] == 0);
    CU_ASSERT(matrix->data[20] == 0);
    CU_ASSERT(matrix->data[21] == 0);
    CU_ASSERT(matrix->data[22] == 0);
    CU_ASSERT(matrix->data[23] == 0);
    CU_ASSERT(matrix->data[24] == 0);
    CU_ASSERT(matrix->data[25] == 0);
    CU_ASSERT(matrix->data[26] == 0);
    CU_ASSERT(matrix->data[27] == 0);
    matrix_free(matrix);
}

void test_matrix_reset_15(void)
{
    Matrix *matrix = matrix_create(3, 3, 4);
    matrix_reset(matrix);
    CU_ASSERT(matrix->data[0] == 0);
    CU_ASSERT(matrix->data[1] == 0);
    CU_ASSERT(matrix->data[2] == 0);
    CU_ASSERT(matrix->data[3] == 0);
    CU_ASSERT(matrix->data[4] == 0);
    CU_ASSERT(matrix->data[5] == 0);
    CU_ASSERT(matrix->data[6] == 0);
    CU_ASSERT(matrix->data[7] == 0);
    CU_ASSERT(matrix->data[8] == 0);
    CU_ASSERT(matrix->data[9] == 0);
    CU_ASSERT(matrix->data[10] == 0);
    CU_ASSERT(matrix->data[11] == 0);
    CU_ASSERT(matrix->data[12] == 0);
    CU_ASSERT(matrix->data[13] == 0);
    CU_ASSERT(matrix->data[14] == 0);
    CU_ASSERT(matrix->data[15] == 0);
    CU_ASSERT(matrix->data[16] == 0);
    CU_ASSERT(matrix->data[17] == 0);
    CU_ASSERT(matrix->data[18] == 0);
    CU_ASSERT(matrix->data[19] == 0);
    CU_ASSERT(matrix->data[20] == 0);
    CU_ASSERT(matrix->data[21] == 0);
    CU_ASSERT(matrix->data[22] == 0);
    CU_ASSERT(matrix->data[23] == 0);
    CU_ASSERT(matrix->data[24] == 0);
    CU_ASSERT(matrix->data[25] == 0);
    CU_ASSERT(matrix->data[26] == 0);
    CU_ASSERT(matrix->data[27] == 0);
    CU_ASSERT(matrix->data[28] == 0);
    CU_ASSERT(matrix->data[29] == 0);
    CU_ASSERT(matrix->data[30] == 0);
    CU_ASSERT(matrix->data[31] == 0);
    CU_ASSERT(matrix->data[32] == 0);
    CU_ASSERT(matrix->data[33] == 0);
    CU_ASSERT(matrix->data[34] == 0);
    CU_ASSERT(matrix->data[35] == 0);
    CU_ASSERT(matrix->data[36] == 0);
    CU_ASSERT(matrix->data[37] == 0);
    CU_ASSERT(matrix->data[38] == 0);
    CU_ASSERT(matrix->data[39] == 0);
    CU_ASSERT(matrix->data[40] == 0);
    CU_ASSERT(matrix->data[41] == 0);
    CU_ASSERT(matrix->data[42] == 0);
    CU_ASSERT(matrix->data[43] == 0);
    CU_ASSERT(matrix->data[44] == 0);
    CU_ASSERT(matrix->data[45] == 0);
    CU_ASSERT(matrix->data[46] == 0);
    CU_ASSERT(matrix->data[47] == 0);
    CU_ASSERT(matrix->data[48] == 0);
    CU_ASSERT(matrix->data[49] == 0);
    CU_ASSERT(matrix->data[50] == 0);
    CU_ASSERT(matrix->data[51] == 0);
    CU_ASSERT(matrix->data[52] == 0);
    CU_ASSERT(matrix->data[53] == 0);
    CU_ASSERT(matrix->data[54] == 0);
    CU_ASS