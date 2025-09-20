#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void adjacency_matrix_reset(AdjacencyMatrix *graph, int weight)
{
    for (int i = 0; i < graph->num_vertexes; ++i) {
        for (int j = 0; j < graph->num_vertexes; ++j) {
            graph->edges[i][j] = weight;
        }
    }
}
