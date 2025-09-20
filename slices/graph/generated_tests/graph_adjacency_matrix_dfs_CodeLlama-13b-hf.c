
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "graph.h"
#include "def.h"
#include <stdlib.h>
#include <string.h>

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
    if (visited[start]) {
        return 0;
    }
    visited[start] = 1;
    for (int i = 0; i < graph->num_vertexes; i++) {
        if (graph->edges[start][i] && adjacency_matrix_dfs_internal(graph, i, end, visited)) {
            return 1;
        }
    }
    return 0;
}

void test_graph_adjacency_matrix_dfs_1()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; i++) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }
    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[2][3] = 1;
    edges[3][4] = 1;
    Graph graph = {UndirectedUnweighted, num_vertexes, edges};
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 0) == 0);
    for (int i = 0; i < num_vertexes; i++) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_dfs_2()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; i++) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }
    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[2][3] = 1;
    edges[3][4] = 1;
    Graph graph = {UndirectedUnweighted, num_vertexes, edges};
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 0) == 0);
    for (int i = 0; i < num_vertexes; i++) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_dfs_3()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; i++) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }
    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[2][3] = 1;
    edges[3][4] = 1;
    Graph graph = {UndirectedUnweighted, num_vertexes, edges};
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 0) == 0);
    for (int i = 0; i < num_vertexes; i++) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_dfs_4()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; i++) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }
    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[2][3] = 1;
    edges[3][4] = 1;
    Graph graph = {UndirectedUnweighted, num_vertexes, edges};
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 2, 0) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 3) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 4, 0) == 0);
    for (int i = 0; i < num_vertexes; i++) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_dfs_5()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; i++) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }
    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[2][3] = 1;
    edges[3][4] = 1;
    Graph graph = {UndirectedUnweighted, num_vertexes, edges};
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 0, 1) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 4) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 2) == 1);
    CU_ASSERT(adjacency_matrix_dfs(&graph, 1, 3) == 0);
