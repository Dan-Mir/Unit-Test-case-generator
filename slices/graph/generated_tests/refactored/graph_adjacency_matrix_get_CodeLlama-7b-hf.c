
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

int adjacency_matrix_get(const AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    return graph->edges[vertex1][vertex2];
}

void test_graph_adjacency_matrix_get_undirected_unweighted()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int []) {0, 1, 1, 0},
            (int []) {1, 0, 1, 0},
            (int []) {1, 1, 0, 1},
            (int []) {0, 0, 1, 0}
        }
    };
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 3), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 3, 2), 1);
}

void test_graph_adjacency_matrix_get_undirected_weighted()
{
    AdjacencyMatrix graph = {
        .type = UndirectedWeighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int []) {0, 1, 1, 0},
            (int []) {1, 0, 1, 0},
            (int []) {1, 1, 0, 1},
            (int []) {0, 0, 1, 0}
        }
    };
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 3), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 3, 2), 1);
}

void test_graph_adjacency_matrix_get_directed_unweighted()
{
    AdjacencyMatrix graph = {
        .type = DirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int []) {0, 1, 1, 0},
            (int []) {1, 0, 1, 0},
            (int []) {1, 1, 0, 1},
            (int []) {0, 0, 1, 0}
        }
    };
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 0), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 3), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 3, 2), 1);
}

void test_graph_adjacency_matrix_get_directed_weighted()
{
    AdjacencyMatrix graph = {
        .type = DirectedWeighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int []) {0, 1, 1, 0},
            (int []) {1, 0, 1, 0},
            (int []) {1, 1, 0, 1},
            (int []) {0, 0, 1, 0}
        }
    };
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 0), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 2, 3), 0);
    CU_ASSERT_EQUAL(adjacency_matrix_get(&graph, 3, 2), 1);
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

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_get_undirected_unweighted", test_graph_adjacency_matrix_get_undirected_unweighted))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_get_undirected_weighted", test_graph_adjacency_matrix_get_undirected_weighted))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_get_directed_unweighted", test_graph_adjacency_matrix_get_directed_unweighted))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_graph_adjacency_matrix_get_directed_weighted", test_graph_adjacency_matrix_get_directed_weighted))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
