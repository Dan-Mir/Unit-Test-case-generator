
#include "../../../codebase/sparse_graph.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <assert.h>
#include "CUnit/CUnit.h"
#include "CUnit/Basic.h"

void test_sparse_graph_is_linked_1()
{
    SparseGraph *graph = sparse_graph_create(10);
    sparse_graph_add_arc(graph, 0, 1);
    sparse_graph_add_arc(graph, 0, 2);
    sparse_graph_add_arc(graph, 1, 2);
    sparse_graph_add_arc(graph, 1, 3);
    sparse_graph_add_arc(graph, 2, 3);
    sparse_graph_add_arc(graph, 2, 4);
    sparse_graph_add_arc(graph, 3, 4);
    sparse_graph_add_arc(graph, 3, 5);
    sparse_graph_add_arc(graph, 4, 5);
    sparse_graph_add_arc(graph, 4, 6);
    sparse_graph_add_arc(graph, 5, 6);
    sparse_graph_add_arc(graph, 5, 7);
    sparse_graph_add_arc(graph, 6, 7);
    sparse_graph_add_arc(graph, 6, 8);
    sparse_graph_add_arc(graph, 7, 8);
    sparse_graph_add_arc(graph, 7, 9);
    sparse_graph_add_arc(graph, 8, 9);
    sparse_graph_add_arc(graph, 8, 0);
    sparse_graph_add_arc(graph, 9, 0);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 1) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 2) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 2) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 3, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 4, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 4, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 4, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 4, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 4, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 5, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 5, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 5, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 5, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 6, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 6, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 6, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 7, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 7, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 8, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 8, 0) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 9, 0) == 1);
    sparse_graph_destroy(graph);
}

void test_sparse_graph_is_linked_2()
{
    SparseGraph *graph = sparse_graph_create(10);
    sparse_graph_add_arc(graph, 0, 1);
    sparse_graph_add_arc(graph, 0, 2);
    sparse_graph_add_arc(graph, 1, 2);
    sparse_graph_add_arc(graph, 1, 3);
    sparse_graph_add_arc(graph, 2, 3);
    sparse_graph_add_arc(graph, 2, 4);
    sparse_graph_add_arc(graph, 3, 4);
    sparse_graph_add_arc(graph, 3, 5);
    sparse_graph_add_arc(graph, 4, 5);
    sparse_graph_add_arc(graph, 4, 6);
    sparse_graph_add_arc(graph, 5, 6);
    sparse_graph_add_arc(graph, 5, 7);
    sparse_graph_add_arc(graph, 6, 7);
    sparse_graph_add_arc(graph, 6, 8);
    sparse_graph_add_arc(graph, 7, 8);
    sparse_graph_add_arc(graph, 7, 9);
    sparse_graph_add_arc(graph, 8, 9);
    sparse_graph_add_arc(graph, 8, 0);
    sparse_graph_add_arc(graph, 9, 0);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 1) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 2) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 0, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 2) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 5) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 6) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 7) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 8) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 1, 9) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 3) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph, 2, 4) == 1);
    CU_ASSERT(sparse_graph_is_linked(graph,