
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

void adjacency_matrix_reset(AdjacencyMatrix *graph, int weight)
{
    for (int i = 0; i < graph->num_vertexes; ++i) {
        for (int j = 0; j < graph->num_vertexes; ++j) {
            graph->edges[i][j] = weight;
        }
    }
}

void test_graph_adjacency_matrix_reset_1()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 3,
        .edges = (int **)malloc(sizeof(int *) * 3)
    };
    for (int i = 0; i < 3; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 3);
    }
    adjacency_matrix_reset(&graph, 1);
    CU_ASSERT(graph.edges[0][0] == 1);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[0][2] == 1);
    CU_ASSERT(graph.edges[1][0] == 1);
    CU_ASSERT(graph.edges[1][1] == 1);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[2][0] == 1);
    CU_ASSERT(graph.edges[2][1] == 1);
    CU_ASSERT(graph.edges[2][2] == 1);
    for (int i = 0; i < 3; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_reset_2()
{
    AdjacencyMatrix graph = {
        .type = UndirectedWeighted,
        .num_vertexes = 3,
        .edges = (int **)malloc(sizeof(int *) * 3)
    };
    for (int i = 0; i < 3; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 3);
    }
    adjacency_matrix_reset(&graph, 1);
    CU_ASSERT(graph.edges[0][0] == 1);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[0][2] == 1);
    CU_ASSERT(graph.edges[1][0] == 1);
    CU_ASSERT(graph.edges[1][1] == 1);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[2][0] == 1);
    CU_ASSERT(graph.edges[2][1] == 1);
    CU_ASSERT(graph.edges[2][2] == 1);
    for (int i = 0; i < 3; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_reset_3()
{
    AdjacencyMatrix graph = {
        .type = DirectedUnweighted,
        .num_vertexes = 3,
        .edges = (int **)malloc(sizeof(int *) * 3)
    };
    for (int i = 0; i < 3; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 3);
    }
    adjacency_matrix_reset(&graph, 1);
    CU_ASSERT(graph.edges[0][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    for (int i = 0; i < 3; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_reset_4()
{
    AdjacencyMatrix graph = {
        .type = DirectedWeighted,
        .num_vertexes = 3,
        .edges = (int **)malloc(sizeof(int *) * 3)
    };
    for (int i = 0; i < 3; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 3);
    }
    adjacency_matrix_reset(&graph, 1);
    CU_ASSERT(graph.edges[0][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    for (int i = 0; i < 3; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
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

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_reset_1", test_graph_adjacency_matrix_reset_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_reset_2", test_graph_adjacency_matrix_reset_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_reset_3", test_graph_adjacency_matrix_reset_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_reset_4", test_graph_adjacency_matrix_reset_4)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
