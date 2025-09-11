#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/graph.h"
#include "../../codebase/def.h"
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

int adjacency_matrix_bfs(const AdjacencyMatrix *graph, int start, int end)
{
    int found = -1;
    int *visited = (int *)malloc(sizeof(int) * graph->num_vertexes);
    memset(visited, 0, sizeof(int) * graph->num_vertexes);

    Queue *candidates = queue_new();
    queue_push_tail(candidates, intdup(start));

    while (queue_is_empty(candidates)) {
        int *current = (int *)queue_pop_head(candidates);
        visited[*current] = 1;

        if (*current == end) {
            free(current);
            found = 0;
            break;
        }

        for (int i = 0; i < graph->num_vertexes; ++i) {
            if (adjacency_matrix_connected(graph, *current, i) && !visited[i]) {
                queue_push_tail(candidates, intdup(i));
            }
        }
        free(current);
    }

    queue_free(candidates);
    free(visited);
    return found;
}

void test_graph_adjacency_matrix_bfs_1()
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

    Graph graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = num_vertexes,
        .edges = edges
    };

    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);

    for (int i = 0; i < num_vertexes; ++i) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_bfs_2()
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

    Graph graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = num_vertexes,
        .edges = edges
    };

    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);

    for (int i = 0; i < num_vertexes; ++i) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_bfs_3()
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

    Graph graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = num_vertexes,
        .edges = edges
    };

    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 0, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 1, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 2, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 3, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 2) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 1) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 0) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 3) == 0);
    CU_ASSERT(adjacency_matrix_bfs(&graph, 4, 4) == 0);

    for (int i = 0; i < num_vertexes; ++i) {
        free(edges[i]);
    }
    free(edges);
}

void test_graph_adjacency_matrix_bfs_4()
{
    int num_vertexes = 5;
    int **edges = (int **)malloc(sizeof(int *) * num_vertexes);
    for (int i = 0; i < num_vertexes; ++i) {
        edges[i] = (int *)malloc(sizeof(int) *