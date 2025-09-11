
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

static inline int adjacency_matrix_connected(const AdjacencyMatrix *graph, int from, int to)
{
    return graph->edges[from][to] >= 0;
}

static void test_graph_adjacency_matrix_connected_undirected_unweighted()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int *) {0, 1, 1, 1},
            (int *) {1, 0, 1, 1},
            (int *) {1, 1, 0, 1},
            (int *) {1, 1, 1, 0},
        }
    };
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3));
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 0, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 0));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 1));
}

static void test_graph_adjacency_matrix_connected_undirected_weighted()
{
    AdjacencyMatrix graph = {
        .type = UndirectedWeighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int *) {0, 1, 1, 1},
            (int *) {1, 0, 1, 1},
            (int *) {1, 1, 0, 1},
            (int *) {1, 1, 1, 0},
        }
    };
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3));
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 0, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 0));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 1));
}

static void test_graph_adjacency_matrix_connected_directed_unweighted()
{
    AdjacencyMatrix graph = {
        .type = DirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int *) {0, 1, 1, 1},
            (int *) {1, 0, 1, 1},
            (int *) {1, 1, 0, 1},
            (int *) {1, 1, 1, 0},
        }
    };
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 2, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 2, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 0, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 0));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 1));
}

static void test_graph_adjacency_matrix_connected_directed_weighted()
{
    AdjacencyMatrix graph = {
        .type = DirectedWeighted,
        .num_vertexes = 4,
        .edges = (int **) {
            (int *) {0, 1, 1, 1},
            (int *) {1, 0, 1, 1},
            (int *) {1, 1, 0, 1},
            (int *) {1, 1, 1, 0},
        }
    };
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 2, 0));
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 2, 1));
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 2));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 0, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 0));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 1, 3));
    CU_ASSERT(!adjacency_matrix_connected(&graph, 3, 1));
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_graph", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_graph_adjacency_matrix_connected_undirected_unweighted", test_graph_adjacency_matrix_connected_undirected_unweighted)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_graph_adjacency_matrix_connected_undirected_weighted", test_graph_adjacency_matrix_connected_undirected_weighted)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_graph_adjacency_matrix_connected_directed_unweighted", test_graph_adjacency_matrix_connected_directed_unweighted)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_graph_adjacency_matrix_connected_directed_weighted", test_graph_adjacency_matrix_connected_directed_weighted)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
