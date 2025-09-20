
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"

static void test_graph_adjacency_matrix_link_internal_1()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 5;
    graph->type = UndirectedUnweighted;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; i++) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_link_internal(graph, 0, 1);
    adjacency_matrix_link_internal(graph, 0, 2);
    adjacency_matrix_link_internal(graph, 0, 3);
    adjacency_matrix_link_internal(graph, 0, 4);
    adjacency_matrix_link_internal(graph, 1, 2);
    adjacency_matrix_link_internal(graph, 1, 3);
    adjacency_matrix_link_internal(graph, 1, 4);
    adjacency_matrix_link_internal(graph, 2, 3);
    adjacency_matrix_link_internal(graph, 2, 4);
    adjacency_matrix_link_internal(graph, 3, 4);
    CU_ASSERT(graph->edges[0][1] == 1);
    CU_ASSERT(graph->edges[0][2] == 1);
    CU_ASSERT(graph->edges[0][3] == 1);
    CU_ASSERT(graph->edges[0][4] == 1);
    CU_ASSERT(graph->edges[1][2] == 1);
    CU_ASSERT(graph->edges[1][3] == 1);
    CU_ASSERT(graph->edges[1][4] == 1);
    CU_ASSERT(graph->edges[2][3] == 1);
    CU_ASSERT(graph->edges[2][4] == 1);
    CU_ASSERT(graph->edges[3][4] == 1);
    free(graph->edges);
    free(graph);
}

static void test_graph_adjacency_matrix_link_internal_2()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 5;
    graph->type = UndirectedUnweighted;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; i++) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_link_internal(graph, 0, 1);
    adjacency_matrix_link_internal(graph, 0, 2);
    adjacency_matrix_link_internal(graph, 0, 3);
    adjacency_matrix_link_internal(graph, 0, 4);
    adjacency_matrix_link_internal(graph, 1, 2);
    adjacency_matrix_link_internal(graph, 1, 3);
    adjacency_matrix_link_internal(graph, 1, 4);
    adjacency_matrix_link_internal(graph, 2, 3);
    adjacency_matrix_link_internal(graph, 2, 4);
    adjacency_matrix_link_internal(graph, 3, 4);
    CU_ASSERT(graph->edges[0][1] == 1);
    CU_ASSERT(graph->edges[0][2] == 1);
    CU_ASSERT(graph->edges[0][3] == 1);
    CU_ASSERT(graph->edges[0][4] == 1);
    CU_ASSERT(graph->edges[1][0] == 1);
    CU_ASSERT(graph->edges[1][2] == 1);
    CU_ASSERT(graph->edges[1][3] == 1);
    CU_ASSERT(graph->edges[1][4] == 1);
    CU_ASSERT(graph->edges[2][0] == 1);
    CU_ASSERT(graph->edges[2][1] == 1);
    CU_ASSERT(graph->edges[2][3] == 1);
    CU_ASSERT(graph->edges[2][4] == 1);
    CU_ASSERT(graph->edges[3][0] == 1);
    CU_ASSERT(graph->edges[3][1] == 1);
    CU_ASSERT(graph->edges[3][2] == 1);
    CU_ASSERT(graph->edges[3][4] == 1);
    CU_ASSERT(graph->edges[4][0] == 1);
    CU_ASSERT(graph->edges[4][1] == 1);
    CU_ASSERT(graph->edges[4][2] == 1);
    CU_ASSERT(graph->edges[4][3] == 1);
    free(graph->edges);
    free(graph);
}

static void test_graph_adjacency_matrix_link_internal_3()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 5;
    graph->type = UndirectedUnweighted;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; i++) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_link_internal(graph, 0, 1);
    adjacency_matrix_link_internal(graph, 0, 2);
    adjacency_matrix_link_internal(graph, 0, 3);
    adjacency_matrix_link_internal(graph, 0, 4);
    adjacency_matrix_link_internal(graph, 1, 2);
    adjacency_matrix_link_internal(graph, 1, 3);
    adjacency_matrix_link_internal(graph, 1, 4);
    adjacency_matrix_link_internal(graph, 2, 3);
    adjacency_matrix_link_internal(graph, 2, 4);
    adjacency_matrix_link_internal(graph, 3, 4);
    CU_ASSERT(graph->edges[0][1] == 1);
    CU_ASSERT(graph->edges[0][2] == 1);
    CU_ASSERT(graph->edges[0][3] == 1);
    CU_ASSERT(graph->edges[0][4] == 1);
    CU_ASSERT(graph->edges[1][0] == 1);
    CU_ASSERT(graph->edges[1][2] == 1);
    CU_ASSERT(graph->edges[1][3] == 1);
    CU_ASSERT(graph->edges[1][4] == 1);
    CU_ASSERT(graph->edges[2][0] == 1);
    CU_ASSERT(graph->edges[2][1] == 1);
    CU_ASSERT(graph->edges[2][3] == 1);
    CU_ASSERT(graph->edges[2][4] == 1);
    CU_ASSERT(graph->edges[3][0] == 1);
    CU_ASSERT(graph->edges[3][1] == 1);
    CU_ASSERT(graph->edges[3][2] == 1);
    CU_ASSERT(graph->edges[3][4] == 1);
    CU_ASSERT(graph->edges[4][0] == 1);
    CU_ASSERT(graph->edges[4][1] == 1);
    CU_ASSERT(graph->edges[4][2] == 1);
    CU_ASSERT(graph->edges[4][3] == 1);
    free(graph->edges);
    free(graph);
}

static void test_graph_adjacency_matrix_link_internal_4()
{
    AdjacencyMatrix *graph = (AdjacencyMatrix *)malloc(sizeof(AdjacencyMatrix));
    graph->num_vertexes = 5;
    graph->type = UndirectedUnweighted;
    graph->edges = (int **)malloc(sizeof(int *) * graph->num_vertexes);
    for (int i = 0; i < graph->num_vertexes; i++) {
        graph->edges[i] = (int *)malloc(sizeof(int) * graph->num_vertexes);
        memset(graph->edges[i], 0, sizeof(int) * graph->num_vertexes);
    }
    adjacency_matrix_link_internal(graph, 0, 1);
    adjacency_matrix_link_internal(graph, 0, 2);
    adjacency_matrix_link_internal(graph, 0, 3);
    adjacency_matrix_link_internal(graph, 0, 4);
    adjacency_matrix_link_internal(graph, 1, 2);
    adjacency_matrix_link_internal(graph, 1, 3);
    adjacency_matrix_link_internal(graph, 1, 4);
    adjacency_matrix_link_internal(graph, 2, 3);
    adjacency_matrix_link_internal(graph, 2, 4);
    adjacency_matrix_link_internal(graph, 3, 4);
    CU_ASSERT(graph->edges[0][1] == 1);
    CU_ASSERT(graph->edges[0][2] == 1);
    CU_ASSERT(graph->edges[0][3] == 1);
    CU_ASSERT(graph->edges[0][4] == 1);
    CU_ASSERT(graph->edges[1][0] == 1);
    CU_ASSERT(graph->edges[1][2] == 1);
    CU_ASSERT(graph