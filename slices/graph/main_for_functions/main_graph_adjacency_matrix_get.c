#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>

int main(void) {
    int row0[2] = {0, 5};
    int row1[2] = {7, 0};
    int *rows[2] = { row0, row1 };
    AdjacencyMatrix graph;
    graph.edges = rows;

    int v1 = 0, v2 = 1;
    int value = adjacency_matrix_get(&graph, v1, v2);
    printf("Edge value from %d to %d is %d\n", v1, v2, value);

    return 0;
}