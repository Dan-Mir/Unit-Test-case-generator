
#include "../../codebase/graph.h"
#include "../../codebase/def.h"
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

void adjacency_matrix_free(AdjacencyMatrix *graph)
{
    for (int i = 0; i < graph->num_vertexes; ++i) {
        free(graph->edges[i]);
    }
    free(graph->edges);
    free(graph);
}

void test_graph_adjacency_matrix_free_1()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        for (int j = 0; j < graph->num_vertexes; ++j) {
            graph->edges[i][j] = 0;
        }
    }
    adjacency_matrix_free(graph);
    CU_ASSERT_EQUAL(graph->num_vertexes, 0);
    CU_ASSERT_EQUAL(graph->edges, NULL);
}

void test_graph_adjacency_matrix_free_2()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        for (int j = 0; j < graph->num_vertexes; ++j) {
            graph->edges[i][j] = 0;
        }
    }
    adjacency_matrix_free(graph);
    CU_ASSERT_EQUAL(graph->num_vertexes, 0);
    CU_ASSERT_EQUAL(graph->edges, NULL);
}

void test_graph_adjacency_matrix_free_3()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        for (int j = 0; j < graph->num_vertexes; ++j) {
            graph->edges[i][j] = 0;
        }
    }
    adjacency_matrix_free(graph);
    CU_ASSERT_EQUAL(graph->num_vertexes, 0);
    CU_ASSERT_EQUAL(graph->edges, NULL);
}

int main()
{
    CU_pSuite pSuite = NULL;
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("Suite_graph", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_free_1", test_graph_adjacency_matrix_free_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_free_2", test_graph_adjacency_matrix_free_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_free_3", test_graph_adjacency_matrix_free_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
