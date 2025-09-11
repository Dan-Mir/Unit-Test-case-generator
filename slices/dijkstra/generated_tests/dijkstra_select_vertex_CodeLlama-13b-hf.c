
#include "dijkstra.h"
#include "../../../codebase/def.h"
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

// Unit Test
int main() {
    // Example test case for dijkstra_select_vertex
    int candidates[] = {10, 5, 0, 3};
    int num_vertexes = 4;
    int selected_vertex = dijkstra_select_vertex(candidates, num_vertexes);
    printf("Selected vertex: %d\n", selected_vertex);
    return 0;
}
