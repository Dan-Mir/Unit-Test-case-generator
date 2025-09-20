#include "../../codebase/dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void dijkstra_refresh_candidates(const AdjacencyMatrix *graph,
                                        int vertex,
                                        int *distances,
                                        int *candidates)
{
    for (int i = 0; i < graph->num_vertexes; ++i) {
        int edge = adjacency_matrix_get(graph, vertex, i);
        /** if distances[i] > 0, the vertex has been selected */
        if (edge >= 0 && distances[i] < 0) {
            int new_weight = distances[vertex] + edge;
            if (candidates[i] < 0 || candidates[i] > new_weight) {
                candidates[i] = new_weight;
            }
        }
    }
    candidates[vertex] = -1;
}
