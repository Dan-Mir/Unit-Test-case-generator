#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    AdjacencyMatrix graph;
    graph.num_vertexes = 1;
    graph.matrix = malloc(sizeof(int*) * graph.num_vertexes);
    if (!graph.matrix) return 1;
    graph.matrix[0] = malloc(sizeof(int) * graph.num_vertexes);
    if (!graph.matrix[0]) {
        free(graph.matrix);
        return 1;
    }
    graph.matrix[0][0] = 0;

    int start = 0;
    int end = 0;
    int found = adjacency_matrix_dfs(&graph, start, end);
    printf("Found: %d\n", found);

    free(graph.matrix[0]);
    free(graph.matrix);
    return 0;
}