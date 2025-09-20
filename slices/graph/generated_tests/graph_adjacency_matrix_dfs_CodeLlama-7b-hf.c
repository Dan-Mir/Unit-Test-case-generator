
#include "graph.h"
#include "def.h"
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

int adjacency_matrix_dfs(const AdjacencyMatrix *graph, int start, int end)
{
    int *visited = (int *)malloc(sizeof(int) * graph->num_vertexes);
    memset(visited, 0, sizeof(int) * graph->num_vertexes);
    int found = adjacency_matrix_dfs_internal(graph, start, end, visited);
    free(visited);
    return found;
}

int adjacency_matrix_dfs_internal(const AdjacencyMatrix *graph, int start, int end, int *visited)
{
    if (start == end) {
        return 1;
    }
    visited[start] = 1;
    for (int i = 0; i < graph->num_vertexes; i++) {
        if (graph->edges[start][i] && !visited[i]) {
            if (adjacency_matrix_dfs_internal(graph, i, end, visited)) {
                return 1;
            }
        }
    }
    return 0;
}

void test_graph_adjacency_matrix_dfs_1()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 4,
        .edges = (int **)malloc(sizeof(int *) * 4)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 4);
    graph.edges[1] = (int *)malloc(sizeof(int) * 4);
    graph.edges[2] = (int *)malloc(sizeof(int) * 4);
    graph.edges[3] = (int *)malloc(sizeof(int) * 4);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 0;
    graph.edges[0][3] = 0;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 0;
    graph.edges[2][0] = 0;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 0;
    graph.edges[3][0] = 0;
    graph.edges[3][1] = 0;
    graph.edges[3][2] = 0;
    graph.edges[3][3] = 0;
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 0, 0), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 1, 1), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 2, 2), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph, 3, 3), 1);
    CU_ASSERT_EQUAL(adjacency_matrix_dfs(&graph,