
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../../codebase/dijkstra.h"

void test_dijkstra_select_vertex_1();
void test_dijkstra_select_vertex_2();
void test_dijkstra_select_vertex_3();

int main()
{
    CU_pSuite pSuite = NULL;
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("Suite_dijkstra", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (NULL == CU_add_test(pSuite, "test_dijkstra_select_vertex_1", test_dijkstra_select_vertex_1))
        return CU_get_error();

    if (NULL == CU_add_test(pSuite, "test_dijkstra_select_vertex_2", test_dijkstra_select_vertex_2))
        return CU_get_error();

    if (NULL == CU_add_test(pSuite, "test_dijkstra_select_vertex_3", test_dijkstra_select_vertex_3))
        return CU_get_error();

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

void test_dijkstra_select_vertex_1()
{
    int candidates[3] = { 0, 1, 2 };
    int vertex = dijkstra_select_vertex(candidates, 3);
    CU_ASSERT_EQUAL(vertex, 0);
}

void test_dijkstra_select_vertex_2()
{
    int candidates[3] = { 1, 0, 2 };
    int vertex = dijkstra_select_vertex(candidates, 3);
    CU_ASSERT_EQUAL(vertex, 0);
}

void test_dijkstra_select_vertex_3()
{
    int candidates[3] = { 2, 1, 0 };
    int vertex = dijkstra_select_vertex(candidates, 3);
    CU_ASSERT_EQUAL(vertex, 0);
}
