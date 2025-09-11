
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/graph.h"

void test_graph_adjacency_matrix_get_1()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(adjacency_matrix_get(graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 0, 3) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 3) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 0) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 1) == 1);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 2) == 1);

    adjacency_matrix_destroy(graph);
}

void test_graph_adjacency_matrix_get_2()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(adjacency_matrix_get(graph, 0, 0) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 1) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 2) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 3) == 0);

    adjacency_matrix_destroy(graph);
}

void test_graph_adjacency_matrix_get_3()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(adjacency_matrix_get(graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 0) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 0) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 1) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 2, 3) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_get(graph, 3, 2) == 0);

    adjacency_matrix_destroy(graph);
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
    if ((NULL == CU_add_test(pSuite, "test of adjacency_matrix_get()", test_graph_adjacency_matrix_get_1)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_get()", test_graph_adjacency_matrix_get_2)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_get()", test_graph_adjacency_matrix_get_3)))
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

void test_graph_adjacency_matrix_add_edge_1()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(graph->edges[0][1] == 1);
    CU_ASSERT(graph->edges[0][2] == 1);
    CU_ASSERT(graph->edges[0][3] == 1);
    CU_ASSERT(graph->edges[1][0] == 1);
    CU_ASSERT(graph->edges[1][2] == 1);
    CU_ASSERT(graph->edges[1][3] == 1);
    CU_ASSERT(graph->edges[2][0] == 1);
    CU_ASSERT(graph->edges[2][1] == 1);
    CU_ASSERT(graph->edges[2][3] == 1);
    CU_ASSERT(graph->edges[3][0] == 1);
    CU_ASSERT(graph->edges[3][1] == 1);
    CU_ASSERT(graph->edges[3][2] == 1);

    adjacency_matrix_destroy(graph);
}

void test_graph_adjacency_matrix_add_edge_2()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(graph->edges[0][0] == 0);
    CU_ASSERT(graph->edges[1][1] == 0);
    CU_ASSERT(graph->edges[2][2] == 0);
    CU_ASSERT(graph->edges[3][3] == 0);

    adjacency_matrix_destroy(graph);
}

void test_graph_adjacency_matrix_add_edge_3()
{
    AdjacencyMatrix *graph = adjacency_matrix_create(UndirectedUnweighted, 4);
    adjacency_matrix_add_edge(graph, 0, 1);
    adjacency_matrix_add_edge(graph, 0, 2);
    adjacency_matrix_add_edge(graph, 1, 2);
    adjacency_matrix_add_edge(graph, 2, 3);
    adjacency_matrix_add_edge(graph, 3, 0);
    adjacency_matrix_add_edge(graph, 3, 1);
    adjacency_matrix_add_edge(graph, 3, 2);

    CU_ASSERT(graph->edges[0][3] == 0);
    CU_ASSERT(graph->edges[1][0] == 0);
    CU_ASSERT(graph->edges[1][3] == 0);
    CU_ASSERT(graph->edges[2][0] == 0);
    CU_ASSERT(graph->edges[2][1] == 0);
    CU_ASSERT(graph->edges[2][3] == 0);
    CU_ASSERT(graph->edges[3][0] == 0);
    CU_ASSERT(graph->edges[3][1] == 0);
    CU_ASSERT(graph->edges[3][2] == 0);

    adjacency_matrix_destroy(graph);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
   