#include "dijkstra_test.h"
#include "../../codebase/dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void dijkstra_init_distances(int *distances, int num_vertexes)
{
    for (int i = 0; i < num_vertexes; i++) {
        distances[i] = INFINITY;
    }
}

void dijkstra_refresh_candidates(const AdjacencyMatrix *graph, int vertex, int *distances, int *candidates)
{
    for (int i = 0; i < graph->num_vertexes; i++) {
        if (graph->matrix[vertex][i] != INFINITY) {
            int new_distance = distances[vertex] + graph->matrix[vertex][i];
            if (new_distance < distances[i]) {
                distances[i] = new_distance;
                candidates[i] = vertex;
            }
        }
    }
}

int dijkstra_select_vertex(int *candidates, int num_vertexes)
{
    int min_distance = INFINITY;
    int select = -1;
    for (int i = 0; i < num_vertexes; i++) {
        if (candidates[i] != -1 && distances[i] < min_distance) {
            min_distance = distances[i];
            select = i;
        }
    }
    return select;
}

void test_dijkstra_1()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 0, distances);
    CU_ASSERT_EQUAL(distances[0], 0);
    CU_ASSERT_EQUAL(distances[1], 1);
    CU_ASSERT_EQUAL(distances[2], 3);
    CU_ASSERT_EQUAL(distances[3], 6);
    CU_ASSERT_EQUAL(distances[4], 10);
}

void test_dijkstra_2()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 1, distances);
    CU_ASSERT_EQUAL(distances[0], 1);
    CU_ASSERT_EQUAL(distances[1], 0);
    CU_ASSERT_EQUAL(distances[2], 2);
    CU_ASSERT_EQUAL(distances[3], 4);
    CU_ASSERT_EQUAL(distances[4], 7);
}

void test_dijkstra_3()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 2, distances);
    CU_ASSERT_EQUAL(distances[0], 3);
    CU_ASSERT_EQUAL(distances[1], 2);
    CU_ASSERT_EQUAL(distances[2], 0);
    CU_ASSERT_EQUAL(distances[3], 1);
    CU_ASSERT_EQUAL(distances[4], 3);
}

void test_dijkstra_4()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 3, distances);
    CU_ASSERT_EQUAL(distances[0], 6);
    CU_ASSERT_EQUAL(distances[1], 4);
    CU_ASSERT_EQUAL(distances[2], 3);
    CU_ASSERT_EQUAL(distances[3], 0);
    CU_ASSERT_EQUAL(distances[4], 1);
}

void test_dijkstra_5()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 4, distances);
    CU_ASSERT_EQUAL(distances[0], 10);
    CU_ASSERT_EQUAL(distances[1], 7);
    CU_ASSERT_EQUAL(distances[2], 5);
    CU_ASSERT_EQUAL(distances[3], 2);
    CU_ASSERT_EQUAL(distances[4], 0);
}

void test_dijkstra_6()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 0, distances);
    CU_ASSERT_EQUAL(distances[0], 0);
    CU_ASSERT_EQUAL(distances[1], 1);
    CU_ASSERT_EQUAL(distances[2], 3);
    CU_ASSERT_EQUAL(distances[3], 6);
    CU_ASSERT_EQUAL(distances[4], 10);
}

void test_dijkstra_7()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 1, distances);
    CU_ASSERT_EQUAL(distances[0], 1);
    CU_ASSERT_EQUAL(distances[1], 0);
    CU_ASSERT_EQUAL(distances[2], 2);
    CU_ASSERT_EQUAL(distances[3], 4);
    CU_ASSERT_EQUAL(distances[4], 7);
}

void test_dijkstra_8()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 2, distances);
    CU_ASSERT_EQUAL(distances[0], 3);
    CU_ASSERT_EQUAL(distances[1], 2);
    CU_ASSERT_EQUAL(distances[2], 0);
    CU_ASSERT_EQUAL(distances[3], 1);
    CU_ASSERT_EQUAL(distances[4], 3);
}

void test_dijkstra_9()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 3, distances);
    CU_ASSERT_EQUAL(distances[0], 6);
    CU_ASSERT_EQUAL(distances[1], 4);
    CU_ASSERT_EQUAL(distances[2], 3);
    CU_ASSERT_EQUAL(distances[3], 0);
    CU_ASSERT_EQUAL(distances[4], 1);
}

void test_dijkstra_10()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 4, distances);
    CU_ASSERT_EQUAL(distances[0], 10);
    CU_ASSERT_EQUAL(distances[1], 7);
    CU_ASSERT_EQUAL(distances[2], 5);
    CU_ASSERT_EQUAL(distances[3], 2);
    CU_ASSERT_EQUAL(distances[4], 0);
}

void test_dijkstra_11()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 0, distances);
    CU_ASSERT_EQUAL(distances[0], 0);
    CU_ASSERT_EQUAL(distances[1], 1);
    CU_ASSERT_EQUAL(distances[2], 3);
    CU_ASSERT_EQUAL(distances[3], 6);
    CU_ASSERT_EQUAL(distances[4], 10);
}

void test_dijkstra_12()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 1, distances);
    CU_ASSERT_EQUAL(distances[0], 1);
    CU_ASSERT_EQUAL(distances[1], 0);
    CU_ASSERT_EQUAL(distances[2], 2);
    CU_ASSERT_EQUAL(distances[3], 4);
    CU_ASSERT_EQUAL(distances[4], 7);
}

void test_dijkstra_13()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY, INFINITY, 0},
        }
    };
    int distances[5];
    dijkstra(&graph, 2, distances);
    CU_ASSERT_EQUAL(distances[0], 3);
    CU_ASSERT_EQUAL(distances[1], 2);
    CU_ASSERT_EQUAL(distances[2], 0);
    CU_ASSERT_EQUAL(distances[3], 1);
    CU_ASSERT_EQUAL(distances[4], 3);
}

void test_dijkstra_14()
{
    AdjacencyMatrix graph = {
        .num_vertexes = 5,
        .matrix = {
            {0, 1, 2, 3, 4},
            {INFINITY, 0, 1, 2, 3},
            {INFINITY, INFINITY, 0, 1, 2},
            {INFINITY, INFINITY, INFINITY, 0, 1},
            {INFINITY, INFINITY, INFINITY,