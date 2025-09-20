#include <stdlib.h>
#include "../../../codebase/vector.h"
#include "../../../codebase/def.h"

int main(void) {
    Vector *vec = malloc(sizeof(Vector));
    if (vec == NULL) {
        return EXIT_FAILURE;
    }
    vec->coordinates = NULL;
    vector_free(vec);
    return EXIT_SUCCESS;
}