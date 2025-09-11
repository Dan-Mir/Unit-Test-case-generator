#include "../../codebase/vector.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void vector_free(Vector *vector)
{
    free(vector->coordinates);
    free(vector);
}
