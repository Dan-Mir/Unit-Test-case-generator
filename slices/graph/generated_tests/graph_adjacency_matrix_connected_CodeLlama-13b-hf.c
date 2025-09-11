
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/graph.h"

static void test_graph_adjacency_matrix_connected_1()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(4 * sizeof(int *)),
    };
    int i;
    for (i = 0; i < 4; i++) {
        graph.edges[i] = (int *)malloc(4 * sizeof(int));
        memset(graph.edges[i], -1, 4 * sizeof(int));
    }
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[2][3] = 1;

    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 2) == 1);

    for (i = 0; i < 4; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

static void test_graph_adjacency_matrix_connected_2()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(4 * sizeof(int *)),
    };
    int i;
    for (i = 0; i < 4; i++) {
        graph.edges[i] = (int *)malloc(4 * sizeof(int));
        memset(graph.edges[i], -1, 4 * sizeof(int));
    }
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[2][3] = 1;

    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 2) == 1);

    for (i = 0; i < 4; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

static void test_graph_adjacency_matrix_connected_3()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(4 * sizeof(int *)),
    };
    int i;
    for (i = 0; i < 4; i++) {
        graph.edges[i] = (int *)malloc(4 * sizeof(int));
        memset(graph.edges[i], -1, 4 * sizeof(int));
    }
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[2][3] = 1;

    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 1, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 1) == 1);
    CU_ASSERT(adjacency_matrix_connected(&graph, 3, 2) == 1);

    for (i = 0; i < 4; i++) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of adjacency_matrix_connected()", test_graph_adjacency_matrix_connected_1)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_connected()", test_graph_adjacency_matrix_connected_2)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_connected()", test_graph_adjacency_matrix_connected_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
