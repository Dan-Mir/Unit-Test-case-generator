#include "../../../codebase/sparse_graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    SparseGraph *graph = malloc(sizeof(SparseGraph));
    if (!graph) return EXIT_FAILURE;
    memset(graph, 0, sizeof(SparseGraph));

    graph->data = calloc(1, sizeof(void *));
    if (!graph->data) {
        free(graph);
        return EXIT_FAILURE;
    }

    int result = sparse_graph_link(graph, 0, 1);
    printf("sparse_graph_link returned %d\n", result);

    free(graph->data);
    free(graph);
    return 0;
}