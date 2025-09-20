
#include "dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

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


// TEST CASES

void test_dijkstra_refresh_candidates_1()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    dijkstra_refresh_candidates(graph, 0, distances, candidates);
    CU_ASSERT(candidates[0] == -1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_2()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    dijkstra_refresh_candidates(graph, 0, distances, candidates);
    CU_ASSERT(candidates[0] == -1);
    CU_ASSERT(candidates[1] == -1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_3()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    dijkstra_refresh_candidates(graph, 0, distances, candidates);
    CU_ASSERT(candidates[0] == -1);
    CU_ASSERT(candidates[1] == -1);
    CU_ASSERT(candidates[2] == -1);
    CU_ASSERT(candidates[3] == 2);
    CU_ASSERT(candidates[4] == 2);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_4()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    dijkstra_refresh_candidates(graph, 0, distances, candidates);
    CU_ASSERT(candidates[0] == -1);
    CU_ASSERT(candidates[1] == -1);
    CU_ASSERT(candidates[2] == -1);
    CU_ASSERT(candidates[3] == -1);
    CU_ASSERT(candidates[4] == 3);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_5()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 0, distances, candidates);
    CU_ASSERT(candidates[0] == -1);
    CU_ASSERT(candidates[1] == -1);
    CU_ASSERT(candidates[2] == -1);
    CU_ASSERT(candidates[3] == -1);
    CU_ASSERT(candidates[4] == -1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_6()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 1, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == -1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_7()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 2, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == -1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_8()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 3, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == -1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_9()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 4, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == -1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_10()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 5, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_11()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 6, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 1);
    free(distances);
    free(candidates);
    adjacency_matrix_free(graph);
}

void test_dijkstra_refresh_candidates_12()
{
    AdjacencyMatrix *graph = adjacency_matrix_new(UndirectedUnweighted, 5);
    int *distances = malloc(sizeof(int) * 5);
    int *candidates = malloc(sizeof(int) * 5);
    for (int i = 0; i < 5; ++i) {
        distances[i] = -1;
        candidates[i] = -1;
    }
    distances[0] = 0;
    distances[1] = 1;
    distances[2] = 2;
    distances[3] = 3;
    distances[4] = 4;
    dijkstra_refresh_candidates(graph, 7, distances, candidates);
    CU_ASSERT(candidates[0] == 1);
    CU_ASSERT(candidates[1] == 1);
    CU_ASSERT(candidates[2] == 1);
    CU_ASSERT(candidates[3] == 1);
    CU_ASSERT(candidates[4] == 