#include <stdlib.h>
#include <string.h>
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"

int main(void) {
    AdjacencyMatrix graph;
    int n = 3;
    graph.edges = malloc(sizeof(int*) * n);
    for (int i = 0; i < n; i++) {
        graph.edges[i] = malloc(sizeof(int) * n);
        memset(graph.edges[i], 0, sizeof(int) * n);
    }

    adjacency_matrix_link_internal(&graph, 0, 1);

    for (int i = 0; i < n; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);

    return 0;
}