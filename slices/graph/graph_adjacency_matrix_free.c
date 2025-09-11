#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void adjacency_matrix_free(AdjacencyMatrix *graph)
{
    for (int i = 0; i < graph->num_vertexes; ++i) {
        free(graph->edges[i]);
    }
    free(graph->edges);
    free(graph);
}
