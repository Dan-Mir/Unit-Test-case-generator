#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef enum _GraphType {
    UndirectedUnweighted = 0,
    UndirectedWeighted = 1,
    DirectedUnweighted = 2,
    DirectedWeighted = 3
} GraphType;

/**
 * @brief Definition of a @ref AdjacencyMatrix.
 * WeightedGraph is alias.
 */
typedef struct _AdjacencyMatrix {
    GraphType type;
    int num_vertexes;
    /** edges pointer point to _data */
    int **edges;
} AdjacencyMatrix, Graph;

int adjacency_matrix_link(AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    adjacency_matrix_link_internal(graph, vertex1, vertex2);
    if (graph->type == UndirectedUnweighted || graph->type == UndirectedWeighted) {
        adjacency_matrix_link_internal(graph, vertex2, vertex1);
    }
    return 0;
}
