
#include "../test_common.h"
#include "../../codebase/sparse_graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

void test_sparse_graph_adjacency_list_free_null_list()
{
    adjacency_list_free(NULL);
}

void test_sparse_graph_adjacency_list_free_empty_list()
{
    AdjacencyList *list = malloc(sizeof(AdjacencyList));
    list->first_arc = NULL;
    adjacency_list_free(list);
}

void test_sparse_graph_adjacency_list_free_normal_list()
{
    AdjacencyList *list = malloc(sizeof(AdjacencyList));
    AdjacencyArc *arc = malloc(sizeof(AdjacencyArc));
    arc->next = NULL;
    arc->vertex = 1;
    arc->weight = 1;
    list->first_arc = arc;
    adjacency_list_free(list);
}

void test_sparse_graph_adjacency_list_free_normal_list_with_multiple_arcs()
{
    AdjacencyList *list = malloc(sizeof(AdjacencyList));
    AdjacencyArc *arc = malloc(sizeof(AdjacencyArc));
    arc->next = NULL;
    arc->vertex = 1;
    arc->weight = 1;
    list->first_arc = arc;

    arc = malloc(sizeof(AdjacencyArc));
    arc->next = NULL;
    arc->vertex = 2;
    arc->weight = 2;
    list->first_arc->next = arc;

    arc = malloc(sizeof(AdjacencyArc));
    arc->next = NULL;
    arc->vertex = 3;
    arc->weight = 3;
    list->first_arc->next->next = arc;

    adjacency_list_free(list);
}

int main()
{
    test_sparse_graph_adjacency_list_free_null_list();
    test_sparse_graph_adjacency_list_free_empty_list();
    test_sparse_graph_adjacency_list_free_normal_list();
    test_sparse_graph_adjacency_list_free_normal_list_with_multiple_arcs();
    return 0;
}
