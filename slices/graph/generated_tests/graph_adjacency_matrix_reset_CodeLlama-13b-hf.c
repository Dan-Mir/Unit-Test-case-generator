
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"

void test_graph_adjacency_matrix_reset_1()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 5;
    graph.type = UndirectedUnweighted;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_reset(&graph, 1);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        for (int j = 0; j < graph.num_vertexes; ++j) {
            CU_ASSERT(graph.edges[i][j] == 1);
        }
    }
    for (int i = 0; i < graph.num_vertexes; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_reset_2()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 5;
    graph.type = UndirectedUnweighted;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_reset(&graph, 0);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        for (int j = 0; j < graph.num_vertexes; ++j) {
            CU_ASSERT(graph.edges[i][j] == 0);
        }
    }
    for (int i = 0; i < graph.num_vertexes; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

void test_graph_adjacency_matrix_reset_3()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 5;
    graph.type = UndirectedUnweighted;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_reset(&graph, -1);
    for (int i = 0; i < graph.num_vertexes; ++i) {
        for (int j = 0; j < graph.num_vertexes; ++j) {
            CU_ASSERT(graph.edges[i][j] == -1);
        }
    }
    for (int i = 0; i < graph.num_vertexes; ++i) {
        free(graph.edges[i]);
    }
    free(graph.edges);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of adjacency_matrix_reset()", test_graph_adjacency_matrix_reset_1)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_reset()", test_graph_adjacency_matrix_reset_2)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_reset()", test_graph_adjacency_matrix_reset_3)))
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
