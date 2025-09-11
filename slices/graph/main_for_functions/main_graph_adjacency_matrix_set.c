
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 3;
    AdjacencyMatrix graph;

    graph.edges = malloc(n * sizeof(int *));
    for (int i = 0; i < n; i++) {
        graph.edges[i] = malloc(n * sizeof(int));
        for (int j = 0; j < n; j++) {
            graph.edges[i][j] = 0;
        }
    }

    adjacency_matrix_set(&graph, 1, 2, 5);
    printf("graph.edges[1][2] = %d\n", graph.edges[1][2]);

    for (int i = 0; i < n; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);

    return 0;
}
