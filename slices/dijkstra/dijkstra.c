#include "../../codebase/dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void dijkstra(const AdjacencyMatrix *graph, int vertex, int *distances)
{
    dijkstra_init_distances(distances, graph->num_vertexes);
    int *candidates = (int *)malloc(sizeof(int *) * graph->num_vertexes);
    dijkstra_init_distances(candidates, graph->num_vertexes);

    int select = vertex;
    candidates[vertex] = 0;
    while (select >= 0) {
        distances[select] = candidates[select];
        dijkstra_refresh_candidates(graph, select, distances, candidates);
        select = dijkstra_select_vertex(candidates, graph->num_vertexes);
    }

    free(candidates);
}
