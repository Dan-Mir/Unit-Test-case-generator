
#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define UNIT_TEST_ASSERT(x) assert(x)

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
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph.edges[4][2] = 1;
    graph.edges[4][3] = 1;
    graph.edges[4][4] = 0;

    int found = adjacency_matrix_bfs(&graph, 0, 4);
    UNIT_TEST_ASSERT(found == 0);
}

void test_graph_adjacency_matrix_bfs_2()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph.edges[4][2] = 1;
    graph.edges[4][3] = 1;
    graph.edges[4][4] = 0;

    int found = adjacency_matrix_bfs(&graph, 0, 2);
    UNIT_TEST_ASSERT(found == 1);
}

void test_graph_adjacency_matrix_bfs_3()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph.edges[4][2] = 1;
    graph.edges[4][3] = 1;
    graph.edges[4][4] = 0;

    int found = adjacency_matrix_bfs(&graph, 0, 1);
    UNIT_TEST_ASSERT(found == 1);
}

void test_graph_adjacency_matrix_bfs_4()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph.edges[4][2] = 1;
    graph.edges[4][3] = 1;
    graph.edges[4][4] = 0;

    int found = adjacency_matrix_bfs(&graph, 0, 3);
    UNIT_TEST_ASSERT(found == 1);
}

void test_graph_adjacency_matrix_bfs_5()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph.edges[4][2] = 1;
    graph.edges[4][3] = 1;
    graph.edges[4][4] = 0;

    int found = adjacency_matrix_bfs(&graph, 0, 0);
    UNIT_TEST_ASSERT(found == 0);
}

void test_graph_adjacency_matrix_bfs_6()
{
    AdjacencyMatrix graph = {
        .type = UndirectedUnweighted,
        .num_vertexes = 5,
        .edges = (int **)malloc(sizeof(int *) * 5)
    };
    graph.edges[0] = (int *)malloc(sizeof(int) * 5);
    graph.edges[1] = (int *)malloc(sizeof(int) * 5);
    graph.edges[2] = (int *)malloc(sizeof(int) * 5);
    graph.edges[3] = (int *)malloc(sizeof(int) * 5);
    graph.edges[4] = (int *)malloc(sizeof(int) * 5);
    graph.edges[0][0] = 0;
    graph.edges[0][1] = 1;
    graph.edges[0][2] = 1;
    graph.edges[0][3] = 1;
    graph.edges[0][4] = 1;
    graph.edges[1][0] = 1;
    graph.edges[1][1] = 0;
    graph.edges[1][2] = 1;
    graph.edges[1][3] = 1;
    graph.edges[1][4] = 1;
    graph.edges[2][0] = 1;
    graph.edges[2][1] = 1;
    graph.edges[2][2] = 0;
    graph.edges[2][3] = 1;
    graph.edges[2][4] = 1;
    graph.edges[3][0] = 1;
    graph.edges[3][1] = 1;
    graph.edges[3][2] = 1;
    graph.edges[3][3] = 0;
    graph.edges[3][4] = 1;
    graph.edges[4][0] = 1;
    graph.edges[4][1] = 1;
    graph