#include "../../../codebase/dijkstra.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    AdjacencyMatrix graph = {0};
    graph.num_vertexes = 3;
    int *distances = malloc(sizeof(int) * graph.num_vertexes);
    dijkstra(&graph, 0, distances);
    free(distances);
    return 0;
}