
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../codebase/graph.h"
#include "../codebase/def.h"

int main(void) {
    /* prepare a dummy graph */
    AdjacencyMatrix graph;
    memset(&graph, 0, sizeof(graph));

    /* determine size for visited array */
    int num_vertices = graph.num_vertexes;
    if (num_vertices <= 0) {
        num_vertices = 1;
    }

    int *visited = malloc(sizeof(int) * num_vertices);
    if (!visited) {
        return EXIT_FAILURE;
    }
    memset(visited, 0, sizeof(int) * num_vertices);

    /* call the DFS function with dummy parameters */
    int start = 0;
    int end = 0;
    int result = adjacency_matrix_dfs_internal(&graph, start, end, visited);

    printf("DFS result: %d\n", result);

    free(visited);
    return EXIT_SUCCESS;
}
