
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

#include "../../codebase/graph.h"
#include "../../codebase/def.h"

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

static void test_graph_adjacency_matrix_dfs_internal_1()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; ++i) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }

    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[1][3] = 1;
    edges[2][3] = 1;
    edges[2][4] = 1;
    edges[3][4] = 1;

    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = num_vertexes,
        .edges = edges
    };

    int visited[num_vertexes];
    memset(visited, 0, sizeof(int) * num_vertexes);

    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 4, visited) == 0);

    for (int i = 0; i < num_vertexes; ++i) {
        free(edges[i]);
    }
    free(edges);
}

static void test_graph_adjacency_matrix_dfs_internal_2()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; ++i) {
        edges[i] = (int *)malloc(sizeof(int) * num_vertexes);
        memset(edges[i], 0, sizeof(int) * num_vertexes);
    }

    edges[0][1] = 1;
    edges[0][2] = 1;
    edges[1][2] = 1;
    edges[1][3] = 1;
    edges[2][3] = 1;
    edges[2][4] = 1;
    edges[3][4] = 1;

    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = num_vertexes,
        .edges = edges
    };

    int visited[num_vertexes];
    memset(visited, 0, sizeof(int) * num_vertexes);

    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 0, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 1, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 2, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 2, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 3, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 3, 4, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 0, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 1, visited) == 0);
    CU_ASSERT(adjacency_matrix_dfs_internal(&graph, 4, 2, visited) == 