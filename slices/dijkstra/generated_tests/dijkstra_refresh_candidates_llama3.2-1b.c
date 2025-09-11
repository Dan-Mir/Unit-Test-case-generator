#include "dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE GRAPHTYPE AND ADJACENCY MATRIX STRUCTURE
typedef enum _GraphType {
    UndirectedUnweighted = 0,
    UndirectedWeighted = 1,
    DirectedUnweighted = 2,
    DirectedWeighted = 3
} GraphType;

typedef struct _AdjacencyMatrix {
    GraphType type;
    int num_vertexes;

    int **edges;
} AdjacencyMatrix, Graph;
# 42 "src/dijkstra.c"
AdjacencyMatrix *adjacency_matrix_new(GraphType type, int num_vertexes);

static void dijkstra_refresh_candidates(const AdjacencyMatrix *graph,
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

static void test_dijkstra_refresh_candidates(void)
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedWeighted, 5);
    int vertex = 0;
    int *distances = calloc(5, sizeof(int));
    int *candidates = calloc(5, sizeof(int));
    int i;

    for (i = 0; i < 5; ++i) {
        distances[i] = 0;
        candidates[i] = 0;
    }

    dijkstra_refresh_candidates(graph, vertex, distances, candidates);

    for (i = 0; i < 5; ++i) {
        if (candidates[i] > 0) {
            printf("Vertex %d is selected with weight %d\n", i, candidates[i]);
        } else {
            printf("Vertex %d is not selected\n", i);
        }
    }

    free(distances);
    free(candidates);
    free(graph);
}

int main(void)
{
    test_dijkstra_refresh_candidates();
    return 0;
}
