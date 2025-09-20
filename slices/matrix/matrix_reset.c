#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

void matrix_reset(Matrix *matrix)
{
    memset(matrix->data, 0, matrix->num_data * sizeof(MatrixValue));
}
