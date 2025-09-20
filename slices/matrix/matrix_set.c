#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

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
