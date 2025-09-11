
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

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

void test_graph_adjacency_matrix_set_1()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 3;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
        memset(graph.edges[i], 0, sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_set(&graph, 0, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[0][1], 1);
    adjacency_matrix_set(&graph, 1, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[1][2], 1);
    adjacency_matrix_set(&graph, 2, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[2][0], 1);
    adjacency_matrix_set(&graph, 0, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[0][2], 1);
    adjacency_matrix_set(&graph, 1, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[1][0], 1);
    adjacency_matrix_set(&graph, 2, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[2][1], 1);
    adjacency_matrix_set(&graph, 0, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[0][0], 1);
    adjacency_matrix_set(&graph, 1, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[1][1], 1);
    adjacency_matrix_set(&graph, 2, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[2][2], 1);
    for (int i = 0; i < graph.num_vertexes; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_set_2()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 3;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
        memset(graph.edges[i], 0, sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_set(&graph, 0, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[0][1], 1);
    adjacency_matrix_set(&graph, 1, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[1][2], 1);
    adjacency_matrix_set(&graph, 2, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[2][0], 1);
    adjacency_matrix_set(&graph, 0, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[0][2], 1);
    adjacency_matrix_set(&graph, 1, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[1][0], 1);
    adjacency_matrix_set(&graph, 2, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[2][1], 1);
    adjacency_matrix_set(&graph, 0, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[0][0], 1);
    adjacency_matrix_set(&graph, 1, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[1][1], 1);
    adjacency_matrix_set(&graph, 2, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[2][2], 1);
    adjacency_matrix_set(&graph, 0, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[0][1], 0);
    adjacency_matrix_set(&graph, 1, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[1][2], 0);
    adjacency_matrix_set(&graph, 2, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[2][0], 0);
    adjacency_matrix_set(&graph, 0, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[0][2], 0);
    adjacency_matrix_set(&graph, 1, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[1][0], 0);
    adjacency_matrix_set(&graph, 2, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[2][1], 0);
    adjacency_matrix_set(&graph, 0, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[0][0], 0);
    adjacency_matrix_set(&graph, 1, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[1][1], 0);
    adjacency_matrix_set(&graph, 2, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[2][2], 0);
    for (int i = 0; i < graph.num_vertexes; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_set_3()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 3;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
        memset(graph.edges[i], 0, sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_set(&graph, 0, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[0][1], 1);
    adjacency_matrix_set(&graph, 1, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[1][2], 1);
    adjacency_matrix_set(&graph, 2, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[2][0], 1);
    adjacency_matrix_set(&graph, 0, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[0][2], 1);
    adjacency_matrix_set(&graph, 1, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[1][0], 1);
    adjacency_matrix_set(&graph, 2, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[2][1], 1);
    adjacency_matrix_set(&graph, 0, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[0][0], 1);
    adjacency_matrix_set(&graph, 1, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[1][1], 1);
    adjacency_matrix_set(&graph, 2, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[2][2], 1);
    adjacency_matrix_set(&graph, 0, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[0][1], 0);
    adjacency_matrix_set(&graph, 1, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[1][2], 0);
    adjacency_matrix_set(&graph, 2, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[2][0], 0);
    adjacency_matrix_set(&graph, 0, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[0][2], 0);
    adjacency_matrix_set(&graph, 1, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[1][0], 0);
    adjacency_matrix_set(&graph, 2, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[2][1], 0);
    adjacency_matrix_set(&graph, 0, 0, 0);
    CU_ASSERT_EQUAL(graph.edges[0][0], 0);
    adjacency_matrix_set(&graph, 1, 1, 0);
    CU_ASSERT_EQUAL(graph.edges[1][1], 0);
    adjacency_matrix_set(&graph, 2, 2, 0);
    CU_ASSERT_EQUAL(graph.edges[2][2], 0);
    adjacency_matrix_set(&graph, 0, 1, 1);
    CU_ASSERT_EQUAL(graph.edges[0][1], 1);
    adjacency_matrix_set(&graph, 1, 2, 1);
    CU_ASSERT_EQUAL(graph.edges[1][2], 1);
    adjacency_matrix_set(&graph, 2, 0, 1);
    CU_ASSERT_EQUAL(graph.edges[2][0