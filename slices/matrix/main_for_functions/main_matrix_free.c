
#include "../../../codebase/def.h"
#include "../../../codebase/matrix.h"
#include <stdlib.h>

int main(void) {
    Matrix *m = malloc(sizeof(Matrix));
    if (!m) {
        return EXIT_FAILURE;
    }
    m->dimensions = NULL;
    m->offsets    = NULL;
    m->data       = NULL;

    matrix_free(m);

    return EXIT_SUCCESS;
}
