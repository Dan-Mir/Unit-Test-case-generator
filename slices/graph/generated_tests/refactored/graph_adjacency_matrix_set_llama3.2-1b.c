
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

void adjacency_matrix_set(AdjacencyMatrix *graph,
                          int vertex1,
                          int vertex2,
                          int edge)
{
    graph->edges[vertex1][vertex2] = edge;
}

int main() {
    // Example test harness
    AdjacencyMatrix graph;
    graph.num_vertexes = 5;
    graph.edges = malloc(graph.num_vertexes * sizeof(int*));
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = malloc(graph.num_vertexes * sizeof(int));
        memset(graph.edges[i], 0, graph.num_vertexes * sizeof(int));
    }

    adjacency_matrix_set(&graph, 0, 1, 10);
    // Check if the edge was set correctly
    if (graph.edges[0][1] == 10) {
        printf("Test passed: Edge set correctly.\n");
    } else {
        printf("Test failed: Edge not set correctly.\n");
    }

    // Free allocated memory
    for (int i = 0; i < graph.num_vertexes; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);

    return 0;
}
