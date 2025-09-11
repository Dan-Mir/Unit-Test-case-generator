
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

void test_vector_free(void)
{
    Vector *vector = malloc(sizeof(Vector));
    vector->coordinates = malloc(sizeof(double) * 3); // Assuming 3 dimensions for the test
    vector_free(vector);
}

int main(void)
{
    test_vector_free();
    return 0;
}
