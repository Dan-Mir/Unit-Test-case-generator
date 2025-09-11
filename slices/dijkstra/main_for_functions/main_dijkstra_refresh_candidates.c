#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/dijkstra.h"
#include "../../../codebase/def.h"

int main(void) {
    AdjacencyMatrix graph;
    graph.num_vertexes = 3;

    int *distances = malloc(sizeof(int) * graph.num_vertexes);
    int *candidates = malloc(sizeof(int) * graph.num_vertexes);
    if (!distances || !candidates) {
        return 1;
    }

    for (int i = 0; i < graph.num_vertexes; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;

    dijkstra_refresh_candidates(&graph, 0, distances, candidates);

    printf("Candidates: ");
    for (int i = 0; i < graph.num_vertexes; ++i) {
        printf("%d ", candidates[i]);
    }
    printf("\n");

    free(distances);
    free(candidates);
    return 0;
}