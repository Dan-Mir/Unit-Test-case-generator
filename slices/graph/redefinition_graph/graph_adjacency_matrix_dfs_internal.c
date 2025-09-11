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

static int adjacency_matrix_dfs_internal(const AdjacencyMatrix *graph,
                                         int start,
                                         int end,
                                         int *visited)
{
    if (start == end) {
        return 0;
    }

    for (int i = 0; i < graph->num_vertexes; ++i) {
        if (adjacency_matrix_connected(graph, start, i) && !visited[i]) {
            adjacency_matrix_dfs_internal(graph, i, end, visited);
        }
    }

    return -1;
}
