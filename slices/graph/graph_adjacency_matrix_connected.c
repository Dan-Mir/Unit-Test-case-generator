#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int adjacency_matrix_connected(const AdjacencyMatrix *graph, int from, int to)
{
    return graph->edges[from][to] >= 0;
}
