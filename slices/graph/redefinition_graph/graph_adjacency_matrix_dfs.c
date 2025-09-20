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

int adjacency_matrix_dfs(const AdjacencyMatrix *graph, int start, int end)
{
    int *visited = (int *)malloc(sizeof(int) * graph->num_vertexes);
    memset(visited, 0, sizeof(int) * graph->num_vertexes);
    int found = adjacency_matrix_dfs_internal(graph, start, end, visited);
    free(visited);
    return found;
}
