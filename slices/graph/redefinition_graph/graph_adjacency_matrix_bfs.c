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

int adjacency_matrix_bfs(const AdjacencyMatrix *graph, int start, int end)
{
    int found = -1;
    int *visited = (int *)malloc(sizeof(int) * graph->num_vertexes);
    memset(visited, 0, sizeof(int) * graph->num_vertexes);

    Queue *candidates = queue_new();
    queue_push_tail(candidates, intdup(start));

    while (queue_is_empty(candidates)) {
        int *current = (int *)queue_pop_head(candidates);
        visited[*current] = 1;

        if (*current == end) {
            free(current);
            found = 0;
            break;
        }

        for (int i = 0; i < graph->num_vertexes; ++i) {
            if (adjacency_matrix_connected(graph, *current, i) && !visited[i]) {
                queue_push_tail(candidates, intdup(i));
            }
        }
        free(current);
    }

    queue_free(candidates);
    free(visited);
    return found;
}
