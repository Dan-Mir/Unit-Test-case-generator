
#include "../../../codebase/sparse_graph.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    /* Dummy graph with 1 vertex */
    SparseGraph *graph = malloc(sizeof(SparseGraph));
    if (!graph) return 1;
    graph->data = malloc(sizeof(void*) * 1);
    if (!graph->data) {
        free(graph);
        return 1;
    }
    graph->data[0] = NULL;

    /* Invoke the function with dummy values */
    int linked = sparse_graph_is_linked(graph, 0, 1);
    printf("sparse_graph_is_linked(graph, 0, 1) returned %d\n", linked);

    free(graph->data);
    free(graph);
    return 0;
}
