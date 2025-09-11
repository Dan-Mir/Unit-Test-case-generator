#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
        unsigned demension_index = va_arg(vl, unsigned int);
        offset += demension_index * matrix->offsets[i];
    }
    va_end(vl);

    matrix->data[offset] = value;
}
