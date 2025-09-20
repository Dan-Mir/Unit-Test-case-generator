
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

AdjacencyMatrix *adjacency_matrix_new(GraphType type, int num_vertexes)
{
    AdjacencyMatrix *adjacency_matrix = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    adjacency_matrix->type = type;
    adjacency_matrix->num_vertexes = num_vertexes;
    adjacency_matrix->edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; ++i) {
        adjacency_matrix->edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
    }
    return adjacency_matrix;
}


// FUNCTION IMPLEMENTATION

static void dijkstra_init_distances(int *distances, int num_vertexes)
{
    for (int i = 0; i < num_vertexes; ++i) {
        distances[i] = -1;
    }
}


// FUNCTION IMPLEMENTATION

static void dijkstra(int *distances, int num_vertexes, int *source, int *target)
{
    int *prev = (int *)malloc(sizeof(int) * num_vertexes);
    int *next = (int *)malloc(sizeof(int) * num_vertexes);
    int *visited = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *parent_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *source_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *target_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc(sizeof(int) * num_vertexes);
    int *distance_vertex_index_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex_vertex = (int *)malloc