
#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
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

static int adjacency_matrix_dfs_internal(const AdjacencyMatrix *graph,
                                         int start,
                                         int end,
                                         int *visited)
{
    if (start == end) {
        return 0;
    }

    for (int i = 0; i < graph->num_vertexes; ++i) {
        if (adjacency_matrix_connected(graph, start, i) && !visited[i]) {
            adjacency_matrix_dfs_internal(graph, i, end, visited);
        }
    }

    return -1;
}

static int adjacency_matrix_connected(const AdjacencyMatrix *graph,
                                     int start,
                                     int end)
{
    if (start < 0 || start >= graph->num_vertexes || end < 0 || end >= graph->num_vertexes) {
        return 0;
    }

    return graph->edges[start][end];
}

static void test_graph_adjacency_matrix_dfs_internal_1()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 0, 3, visited), 0);
    CU_ASSERT_EQUAL(visited[0], 1);
    CU_ASSERT_EQUAL(visited[1], 1);
    CU_ASSERT_EQUAL(visited[2], 1);
    CU_ASSERT_EQUAL(visited[3], 1);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_2()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 0, 1, visited), 0);
    CU_ASSERT_EQUAL(visited[0], 1);
    CU_ASSERT_EQUAL(visited[1], 1);
    CU_ASSERT_EQUAL(visited[2], 0);
    CU_ASSERT_EQUAL(visited[3], 0);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_3()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 0, 2, visited), 0);
    CU_ASSERT_EQUAL(visited[0], 1);
    CU_ASSERT_EQUAL(visited[1], 1);
    CU_ASSERT_EQUAL(visited[2], 1);
    CU_ASSERT_EQUAL(visited[3], 0);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_4()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 0, 0, visited), 0);
    CU_ASSERT_EQUAL(visited[0], 1);
    CU_ASSERT_EQUAL(visited[1], 0);
    CU_ASSERT_EQUAL(visited[2], 0);
    CU_ASSERT_EQUAL(visited[3], 0);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_5()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 0, 4, visited), -1);
    CU_ASSERT_EQUAL(visited[0], 0);
    CU_ASSERT_EQUAL(visited[1], 0);
    CU_ASSERT_EQUAL(visited[2], 0);
    CU_ASSERT_EQUAL(visited[3], 0);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_6()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };

    for (int i = 0; i < 4; ++i) {
        graph.edges[i] = (int *)malloc(sizeof(int) * 4);
        memset(graph.edges[i], 0, sizeof(int) * 4);
    }

    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[1][2] = 1;
    graph.edges[2][3] = 1;

    int visited[4] = {0};
    CU_ASSERT_EQUAL(adjacency_matrix_dfs_internal(&graph, 1, 3, visited), -1);
    CU_ASSERT_EQUAL(visited[0], 0);
    CU_ASSERT_EQUAL(visited[1], 1);
    CU_ASSERT_EQUAL(visited[2], 0);
    CU_ASSERT_EQUAL(visited[3], 0);

    free(graph.edges[0]);
    free(graph.edges[1]);
    free(graph.edges[2]);
    free(graph.edges[3]);
    free(graph.edges);
}

static void test_graph_adjacency_matrix_dfs_internal_7()
