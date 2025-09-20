#include "../../codebase/matrix.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdarg.h>

void matrix_free(Matrix *matrix)
{
    free(matrix->dimensions);
    free(matrix->offsets);
    free(matrix->data);
    free(matrix);
}
