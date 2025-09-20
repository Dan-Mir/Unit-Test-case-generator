#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/matrix.h"
#include "../../../codebase/def.h"

int main(void) {
    Matrix m;
    m.num_rows = 2;
    m.num_cols = 3;
    m.num_data = m.num_rows * m.num_cols;
    m.data = malloc(m.num_data * sizeof(MatrixValue));
    if (!m.data) return 1;
    for (size_t i = 0; i < m.num_data; ++i) {
        m.data[i] = (MatrixValue)(i + 1);
    }
    matrix_reset(&m);
    free(m.data);
    return 0;
}