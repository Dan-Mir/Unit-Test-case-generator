#include "../../codebase/graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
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

int adjacency_matrix_link(AdjacencyMatrix *graph, int vertex1, int vertex2)
{
    adjacency_matrix_link_internal(graph, vertex1, vertex2);
    if (graph->type == UndirectedUnweighted || graph->type == UndirectedWeighted) {
        adjacency_matrix_link_internal(graph, vertex2, vertex1);
    }
    return 0;
}

void test_graph_adjacency_matrix_link_1()
{
    AdjacencyMatrix graph;
    graph.type = UndirectedUnweighted;
    graph.num_vertexes = 3;
    graph.edges = (int **)malloc(sizeof(int *) * graph.num_vertexes);
    for (int i = 0; i < graph.num_vertexes; i++) {
        graph.edges[i] = (int *)malloc(sizeof(int) * graph.num_vertexes);
        memset(graph.edges[i], 0, sizeof(int) * graph.num_vertexes);
    }
    adjacency_matrix_link(&graph, 0, 1);
    CU_ASSERT(graph.edges[0][1] == 1);
    CU_ASSERT(graph.edges[1][0] == 1);
    adjacency_matrix_link(&graph, 0, 2);
    CU_ASSERT(graph.edges[0][2] == 1);
    CU_ASSERT(graph.edges[2][0] == 1);
    adjacency_matrix_link(&graph, 1, 2);
    CU_ASSERT(graph.edges[1][2] == 1);
    CU_ASSERT(graph.edges[2][1] == 1);
    adjacency_matrix_link(&graph, 2, 0);
    CU_ASSERT(graph.edges[2][0] == 1);
    CU_ASSERT(graph.edges[0][2] == 1);
    adjacency_matrix_link(&graph, 2, 1);
    CU_ASSERT(graph.edges[2][1] == 1);
    CU_ASSERT(graph.edges[1][2] == 1);
    adjacency_matrix_link(&graph, 1, 0);
    CU_ASSERT(graph.edges[1][0] == 1);
    CU_ASSERT(graph.edges[0][1] == 1);
    adjacency_matrix_link(&graph, 0, 0);
    CU_ASSERT(graph.edges[0][0] == 1);
    adjacency_matrix_link(&graph, 1, 1);
    CU_ASSERT(graph.edges[1][1] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(graph.edges[2][2] == 1);
    adjacency_matrix_link(&graph, 2, 2);
    CU_ASSERT(