
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/matrix.h"
#include "../../../codebase/def.h"

int main(void) {
    Matrix *matrix = malloc(sizeof(Matrix));
    matrix->num_dimensions = 2;
    matrix->offsets = malloc(sizeof(unsigned int) * matrix->num_dimensions);
    matrix->offsets[0] = 5;  /* stride for dimension 0 */
    matrix->offsets[1] = 1;  /* stride for dimension 1 */
    matrix->data = malloc(sizeof(MatrixValue) * 5 * 3);
    memset(matrix->data, 0, sizeof(MatrixValue) * 5 * 3);

    matrix_set(matrix, (MatrixValue)42, matrix->num_dimensions, 2u, 1u);

    {
        unsigned int offset = 2u * matrix->offsets[0] + 1u * matrix->offsets[1];
        printf("%d\n", (int)matrix->data[offset]);
    }

    free(matrix->data);
    free(matrix->offsets);
    free(matrix);
    return 0;
}
