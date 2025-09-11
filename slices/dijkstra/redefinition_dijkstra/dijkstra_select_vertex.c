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
# 42 "src/graph.h"
AdjacencyMatrix *adjacency_matrix_new(GraphType type, int num_vertexes);


// FUNCTION IMPLEMENTATION

static int dijkstra_select_vertex(int *candidates, int num_vertexes)
{
    int weight = -1;
    int vertex = -1;
    for (int i = 0; i < num_vertexes; ++i) {
        if (candidates[i] >= 0 && (weight == -1 || weight > candidates[i])) {
            weight = candidates[i];
            vertex = i;
        }
    }
    return vertex;
}
