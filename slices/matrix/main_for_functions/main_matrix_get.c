
#include "../../../codebase/matrix.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    /* prepare a minimal Matrix instance */
    MatrixValue data[1] = { 123 };
    unsigned int offsets[1] = { 1 };
    Matrix matrix;
    matrix.data = data;
    matrix.offsets = offsets;

    /* invoke matrix_get with zero dimensions */
    MatrixValue v0 = matrix_get(&matrix, 0);
    printf("v0 = %d\n", (int)v0);

    /* invoke matrix_get with one dimension index 0 */
    MatrixValue v1 = matrix_get(&matrix, 1, 0u);
    printf("v1 = %d\n", (int)v1);

    return 0;
}
