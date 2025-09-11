
#include "../codebase/graph.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    int n = 2;
    AdjacencyMatrix graph;

    graph.edges = malloc(n * sizeof(int *));
    if (graph.edges == NULL) {
        perror("malloc");
        return EXIT_FAILURE;
    }

    for (int i = 0; i < n; i++) {
        graph.edges[i] = malloc(n * sizeof(int));
        if (graph.edges[i] == NULL) {
            perror("malloc");
            for (int j = 0; j < i; j++) free(graph.edges[j]);
            free(graph.edges);
            return EXIT_FAILURE;
        }
    }

    /* initialize edges: -1 means no edge, >=0 means edge weight */
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 5;
    graph.edges[1][0] = -1;
    graph.edges[1][1] = 0;

    int connected01 = adjacency_matrix_connected(&graph, 0, 1);
    int connected10 = adjacency_matrix_connected(&graph, 1, 0);

    printf("0 -> 1 connected? %d\n", connected01);
    printf("1 -> 0 connected? %d\n", connected10);

    for (int i = 0; i < n; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);

    return EXIT_SUCCESS;
}
