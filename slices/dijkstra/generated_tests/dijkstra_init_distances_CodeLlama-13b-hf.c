
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "dijkstra.h"
#include "../../../codebase/def.h"

// THIS IS THE DEFINITION OF THE GRAPHTYPE AND ADJACENCY MATRIX STRUCTURE
typedef enum _GraphType {
    UndirectedUnweighted = 0,
    UndirectedWeighted = 1,
    DirectedUnweighted = 2,
    DirectedWeighted = 3
} GraphType;

typedef struct _AdjacencyMatrix {
    GraphType type;
    int num_vertexes;

    int **edges;
} AdjacencyMatrix, Graph;

AdjacencyMatrix *adjacency_matrix_new(GraphType type, int num_vertexes);


// FUNCTION IMPLEMENTATION

static void dijkstra_init_distances(int *distances, int num_vertexes)
{
    for (int i = 0; i < num_vertexes; ++i) {
        distances[i] = -1;
    }
}


// UNIT TEST

void test_dijkstra_init_distances_1()
{
    int num_vertexes = 5;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_2()
{
    int num_vertexes = 10;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_3()
{
    int num_vertexes = 15;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_4()
{
    int num_vertexes = 20;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_5()
{
    int num_vertexes = 25;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_6()
{
    int num_vertexes = 30;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_7()
{
    int num_vertexes = 35;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_8()
{
    int num_vertexes = 40;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_9()
{
    int num_vertexes = 45;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_10()
{
    int num_vertexes = 50;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_11()
{
    int num_vertexes = 55;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_12()
{
    int num_vertexes = 60;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_13()
{
    int num_vertexes = 65;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_14()
{
    int num_vertexes = 70;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_15()
{
    int num_vertexes = 75;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_16()
{
    int num_vertexes = 80;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_17()
{
    int num_vertexes = 85;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_18()
{
    int num_vertexes = 90;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_19()
{
    int num_vertexes = 95;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_20()
{
    int num_vertexes = 100;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i], -1);
    }

    free(distances);
}

void test_dijkstra_init_distances_21()
{
    int num_vertexes = 105;
    int *distances = malloc(sizeof(int) * num_vertexes);
    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        CU_ASSERT_EQUAL(distances[i],