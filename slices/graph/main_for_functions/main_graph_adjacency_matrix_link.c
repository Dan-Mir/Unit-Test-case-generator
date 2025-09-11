
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    AdjacencyMatrix *graph = malloc(sizeof(AdjacencyMatrix));
    if (!graph) return 1;
    memset(graph, 0, sizeof(AdjacencyMatrix));
    graph->type = UndirectedUnweighted;
    graph->vertices_count = 2;
    graph->matrix = malloc(graph->vertices_count * sizeof(int *));
    for (int i = 0; i < graph->vertices_count; ++i) {
        graph->matrix[i] = calloc(graph->vertices_count, sizeof(int));
    }

    adjacency_matrix_link(graph, 0, 1);

    for (int i = 0; i < graph->vertices_count; ++i) {
        free(graph->matrix[i]);
    }
    free(graph->matrix);
    free(graph);

    return 0;
}
