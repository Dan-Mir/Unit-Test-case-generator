#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void adjacency_matrix_link_internal(AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    graph->edges[vertex1][vertex2] = 1;
}
