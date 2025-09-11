#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    AdjacencyMatrix *graph = malloc(sizeof(AdjacencyMatrix));
    if (!graph) return EXIT_FAILURE;
    graph->num_vertexes = 3;
    graph->edges = malloc(graph->num_vertexes * sizeof(*graph->edges));
    if (!graph->edges) {
        free(graph);
        return EXIT_FAILURE;
    }
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = NULL;
    }
    adjacency_matrix_free(graph);
    return EXIT_SUCCESS;
}