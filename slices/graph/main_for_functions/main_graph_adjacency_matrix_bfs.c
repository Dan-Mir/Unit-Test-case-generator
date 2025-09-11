#include "../codebase/graph.h"
#include "../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    const AdjacencyMatrix *graph = NULL;
    int start = 0;
    int end = 1;
    int result = adjacency_matrix_bfs(graph, start, end);
    printf("adjacency_matrix_bfs(NULL, %d, %d) returned %d\n", start, end, result);
    return 0;
}