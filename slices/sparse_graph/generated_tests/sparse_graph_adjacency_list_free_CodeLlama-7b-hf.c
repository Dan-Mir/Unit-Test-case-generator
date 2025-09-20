
#include "../../../codebase/sparse_graph.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _ArrayList {
    /** Entries in the array */
    ArrayListValue *data;
    /** Length of the array */
    unsigned int length;
    /** Allocated length of the array.
     * (Private data and should not be accessed) */
    unsigned int _allocated;
    /** Free value call back function. */
    ArrayListFreeValueFunc _free_value_func;
} ArrayList, Stack;

void adjacency_list_free(AdjacencyList *list)
{
    AdjacencyArc *arc = list->first_arc;
    AdjacencyArc *pre_arc = NULL;
    while (arc != NULL) {
        pre_arc = arc;
        arc = arc->next;
        free(pre_arc);
    }

    free(list);
}

void test_sparse_graph_adjacency_list_free_1()
{
    AdjacencyList *list = (AdjacencyList *)malloc(sizeof(AdjacencyList));
    list->first_arc = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next->next = NULL;
    list->first_arc->next->next->adjacent_vertex = 1;
    list->first_arc->next->adjacent_vertex = 2;
    list->first_arc->adjacent_vertex = 3;
    list->vertex_num = 4;
    adjacency_list_free(list);
}

void test_sparse_graph_adjacency_list_free_2()
{
    AdjacencyList *list = (AdjacencyList *)malloc(sizeof(AdjacencyList));
    list->first_arc = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next->next = NULL;
    list->first_arc->next->next->adjacent_vertex = 1;
    list->first_arc->next->adjacent_vertex = 2;
    list->first_arc->adjacent_vertex = 3;
    list->vertex_num = 4;
    adjacency_list_free(list);
}

void test_sparse_graph_adjacency_list_free_3()
{
    AdjacencyList *list = (AdjacencyList *)malloc(sizeof(AdjacencyList));
    list->first_arc = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    list->first_arc->next->next->next = NULL;
    list->first_arc->next->next->adjacent_vertex = 1;
    list->first_arc->next->adjacent_vertex = 2;
    list->first_arc->adjacent_vertex = 3;
    list->vertex_num = 4;
    adjacency_list_free(list);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_sparse_graph_adjacency_list_free", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (
        (NULL == CU_add_test(pSuite, "test_sparse_graph_adjacency_list_free_1", test_sparse_graph_adjacency_list_free_1)) ||
        (NULL == CU_add_test(pSuite, "test_sparse_graph_adjacency_list_free_2", test_sparse_graph_adjacency_list_free_2)) ||
        (NULL == CU_add_test(pSuite, "test_sparse_graph_adjacency_list_free_3", test_sparse_graph_adjacency_list_free_3))
    ) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
