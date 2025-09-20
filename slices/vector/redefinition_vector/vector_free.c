#include "../../codebase/vector.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Vector {
    double *coordinates;
    unsigned int num_dimensions;
} Vector;

void vector_free(Vector *vector)
{
    free(vector->coordinates);
    free(vector);
}
