
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/graph.h"
#include "../../../codebase/def.h"

void test_graph_adjacency_matrix_set_1()
{
    AdjacencyMatrix graph;
    graph.num_vertexes = 4;
    graph.type = UndirectedUnweighted;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
        memset(graph.edges[i], 0, sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_set(&graph, 0, 1, 1);
    adjacency_matrix_set(&graph, 0, 2, 1);
    adjacency_matrix_set(&graph, 0, 3, 1);
    adjacency_matrix_set(&graph, 1, 2, 1);
    adjacency_matrix_set(&graph, 1, 3, 1);
    adjacency_matrix_set(&graph, 2, 3, 1);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[0][2] == 1);
    CU_ASSERT(graph.edges[0][3] == 1);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[1][3] == 1);
    CU_ASSERT(graph.edges[2][3] == 1);
    CU_ASSERT(graph.edges[0][0] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[2][1] == 0);
    CU_ASSERT(graph.edges[1][2] == 0);
    CU_ASSERT(graph.edges[3][1] == 0);
    CU_ASSERT(graph.edges[3][2] == 0);
    CU_ASSERT(graph.edges[2][3] == 0);
    CU_ASSERT(graph.edges[1][3] == 0);
    CU_ASSERT(graph.edges[0][2] == 0);
    CU_ASSERT(graph.edges[0][3] == 0);
    CU_ASSERT(graph.edges[1][0] == 0);
    CU_ASSERT(graph.edges[2][0] == 0);
    CU_ASSERT(graph.edges[3][0] == 0);
    CU_ASSERT(graph.edges[0][1] == 0);
    CU_ASSERT(graph.edges[1][1] == 0);
    CU_ASSERT(graph.edges[2][2] == 0);
    CU_ASSERT(graph.edges[3][3] == 0);
    CU_ASSERT(graph.edges[3][0]