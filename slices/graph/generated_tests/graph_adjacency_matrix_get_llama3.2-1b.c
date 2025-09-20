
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

int adjacency_matrix_get(const AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    return graph->edges[vertex1][vertex2];
}

int main(void)
{
    Graph graph;
    graph.type = UndirectedUnweighted;
    graph.num_vertexes = 5;
    graph.edges = malloc(sizeof(int*) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = malloc(sizeof(int) * graph.num_vertexes);
    }
    for (int i = 0; i < graph.num_vertexes; i++)
        for (int j = 0; j < graph.num_vertexes; j++)
            graph.edges[i][j] = adjacency_matrix_get(&graph, i, j);
    
    // Free allocated memory
    for (int i = 0; i < graph.num_vertexes; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
    
    return 0;
}
