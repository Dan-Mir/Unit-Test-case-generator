#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int adjacency_matrix_link(AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    adjacency_matrix_link_internal(graph, vertex1, vertex2);
    if (graph->type == UndirectedUnweighted || graph->type == UndirectedWeighted) {
        adjacency_matrix_link_internal(graph, vertex2, vertex1);
    }
    return 0;
}
