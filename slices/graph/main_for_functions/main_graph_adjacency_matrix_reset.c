
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 3;
    AdjacencyMatrix graph;
    graph.num_vertexes = n;
    graph.edges = malloc(n * sizeof(int *));
    if (graph.edges == NULL) {
        perror("malloc");
        return EXIT_FAILURE;
    }
    for (int i = 0; i < n; ++i) {
        graph.edges[i] = malloc(n * sizeof(int));
        if (graph.edges[i] == NULL) {
            perror("malloc");
            return EXIT_FAILURE;
        }
        for (int j = 0; j < n; ++j) {
            graph.edges[i][j] = 0;
        }
    }

    adjacency_matrix_reset(&graph, 5);

    printf("After reset, graph.edges[0][0] = %d\n", graph.edges[0][0]);

    for (int i = 0; i < n; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);

    return 0;
}
