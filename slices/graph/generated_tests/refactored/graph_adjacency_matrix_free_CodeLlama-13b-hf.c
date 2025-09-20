
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"

void test_graph_adjacency_matrix_free_1()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->type = UndirectedUnweighted;
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_free(graph);
}

void test_graph_adjacency_matrix_free_2()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->type = UndirectedUnweighted;
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_free(graph);
}

void test_graph_adjacency_matrix_free_3()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->type = UndirectedUnweighted;
    graph->num_vertexes = 3;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; ++i) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_free(graph);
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
    if ((NULL == CU_add_test(pSuite, "test of adjacency_matrix_free()", test_graph_adjacency_matrix_free_1)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_free()", test_graph_adjacency_matrix_free_2)) ||
        (NULL == CU_add_test(pSuite, "test of adjacency_matrix_free()", test_graph_adjacency_matrix_free_3)))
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
