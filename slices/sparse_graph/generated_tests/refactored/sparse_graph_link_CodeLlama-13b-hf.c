
#include "../test_framework.h"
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

int sparse_graph_link(SparseGraph *graph, int vertex1, int vertex2)
{
    AdjacencyList *list = (AdjacencyList *)graph->data[vertex1];
    if (list == NULL) {
        return -1;
    }

    AdjacencyArc *arc = list->first_arc;
    AdjacencyArc *pre_arc = NULL;
    while (arc != NULL) {
        if (arc->vertex == vertex2) 
            return 1;
        pre_arc = arc;
        arc = arc->next;
    }

    AdjacencyArc *new_arc = sparse_graph_new_arc(vertex2, 1);
    if (pre_arc == NULL) {
        list->first_arc = new_arc;
    } else {
        pre_arc->next = new_arc;
    }
    ++(list->out_degree);

    return 0;
}

void test_sparse_graph_link_1()
{
    SparseGraph *graph = sparse_graph_new(10, 0);
    sparse_graph_link(graph, 0, 1);
    sparse_graph_link(graph, 0, 2);
    sparse_graph_link(graph, 0, 3);
    sparse_graph_link(graph, 0, 4);
    sparse_graph_link(graph, 0, 5);
    sparse_graph_link(graph, 0, 6);
    sparse_graph_link(graph, 0, 7);
    sparse_graph_link(graph, 0, 8);
    sparse_graph_link(graph, 0, 9);
    sparse_graph_link(graph, 1, 2);
    sparse_graph_link(graph, 1, 3);
    sparse_graph_link(graph, 1, 4);
    sparse_graph_link(graph, 1, 5);
    sparse_graph_link(graph, 1, 6);
    sparse_graph_link(graph, 1, 7);
    sparse_graph_link(graph, 1, 8);
    sparse_graph_link(graph, 1, 9);
    sparse_graph_link(graph, 2, 3);
    sparse_graph_link(graph, 2, 4);
    sparse_graph_link(graph, 2, 5);
    sparse_graph_link(graph, 2, 6);
    sparse_graph_link(graph, 2, 7);
    sparse_graph_link(graph, 2, 8);
    sparse_graph_link(graph, 2, 9);
    sparse_graph_link(graph, 3, 4);
    sparse_graph_link(graph, 3, 5);
    sparse_graph_link(graph, 3, 6);
    sparse_graph_link(graph, 3, 7);
    sparse_graph_link(graph, 3, 8);
    sparse_graph_link(graph, 3, 9);
    sparse_graph_link(graph, 4, 5);
    sparse_graph_link(graph, 4, 6);
    sparse_graph_link(graph, 4, 7);
    sparse_graph_link(graph, 4, 8);
    sparse_graph_link(graph, 4, 9);
    sparse_graph_link(graph, 5, 6);
    sparse_graph_link(graph, 5, 7);
    sparse_graph_link(graph, 5, 8);
    sparse_graph_link(graph, 5, 9);
    sparse_graph_link(graph, 6, 7);
    sparse_graph_link(graph, 6, 8);
    sparse_graph_link(graph, 6, 9);
    sparse_graph_link(graph, 7, 8);
    sparse_graph_link(graph, 7, 9);
    sparse_graph_link(graph, 8, 9);

    sparse_graph_print(graph);

    sparse_graph_free(graph);
}

void test_sparse_graph_link_2()
{
    SparseGraph *graph = sparse_graph_new(10, 0);
    sparse_graph_link(graph, 0, 1);
    sparse_graph_link(graph, 0, 2);
    sparse_graph_link(graph, 0, 3);
    sparse_graph_link(graph, 0, 4);
    sparse_graph_link(graph, 0, 5);
    sparse_graph_link(graph, 0, 6);
    sparse_graph_link(graph, 0, 7);
    sparse_graph_link(graph, 0, 8);
    sparse_graph_link(graph, 0, 9);
    sparse_graph_link(graph, 1, 2);
    sparse_graph_link(graph, 1, 3);
    sparse_graph_link(graph, 1, 4);
    sparse_graph_link(graph, 1, 5);
    sparse_graph_link(graph, 1, 6);
    sparse_graph_link(graph, 1, 7);
    sparse_graph_link(graph, 1, 8);
    sparse_graph_link(graph, 1, 9);
    sparse_graph_link(graph, 2, 3);
    sparse_graph_link(graph, 2, 4);
    sparse_graph_link(graph, 2, 5);
    sparse_graph_link(graph, 2, 6);
    sparse_graph_link(graph, 2, 7);
    sparse_graph_link(graph, 2, 8);
    sparse_graph_link(graph, 2, 9);
    sparse_graph_link(graph, 3, 4);
    sparse_graph_link(graph, 3, 5);
    sparse_graph_link(graph, 3, 6);
    sparse_graph_link(graph, 3, 7);
    sparse_graph_link(graph, 3, 8);
    sparse_graph_link(graph, 3, 9);
    sparse_graph_link(graph, 4, 5);
    sparse_graph_link(graph, 4, 6);
    sparse_graph_link(graph, 4, 7);
    sparse_graph_link(graph, 4, 8);
    sparse_graph_link(graph, 4, 9);
    sparse_graph_link(graph, 5, 6);
    sparse_graph_link(graph, 5, 7);
    sparse_graph_link(graph, 5, 8);
    sparse_graph_link(graph, 5, 9);
    sparse_graph_link(graph, 6, 7);
    sparse_graph_link(graph, 6, 8);
    sparse_graph_link(graph, 6, 9);
    sparse_graph_link(graph, 7, 8);
    sparse_graph_link(graph, 7, 9);
    sparse_graph_link(graph, 8, 9);

    sparse_graph_print(graph);

    sparse_graph_free(graph);
}

void test_sparse_graph_link_3()
{
    SparseGraph *graph = sparse_graph_new(10, 0);
    sparse_graph_link(graph, 0, 1);
    sparse_graph_link(graph, 0, 2);
    sparse_graph_link(graph, 0, 3);
    sparse_graph_link(graph, 0, 4);
    sparse_graph_link(graph, 0, 5);
    sparse_graph_link(graph, 0, 6);
    sparse_graph_link(graph, 0, 7);
    sparse_graph_link(graph, 0, 8);
    sparse_graph_link(graph, 0, 9);
    sparse_graph_link(graph, 1, 2);
    sparse_graph_link(graph, 1, 3);
    sparse_graph_link(graph, 1, 4);
    sparse_graph_link(graph, 1, 5);
    sparse_graph_link(graph, 1, 6);
    sparse_graph_link(graph, 1, 7);
    sparse_graph_link(graph, 1, 8);
    sparse_graph_link(graph, 1, 9);
    sparse_graph_link(graph, 2, 3);
    sparse_graph_link(graph, 2, 4);
    sparse_graph_link(graph, 2, 5);
    sparse_graph_link(graph, 2, 6);
    sparse_graph_link(graph, 2, 7);
    sparse_graph_link(graph, 2, 8);
    sparse_graph_link(graph, 2, 9);
    sparse_graph_link(graph, 3, 4);
    sparse_graph_link(graph, 3, 5);
    sparse_graph_link(graph, 3, 6);
    sparse_graph_link(graph, 3, 7);
    sparse_graph_link(graph, 3, 8);
    sparse_graph_link(graph, 3, 9);
    sparse_graph_link(graph, 4, 5);
    sparse_graph_link(graph, 4, 6);
    sparse_graph_link(graph, 4, 7);
    sparse_graph_link(graph, 4, 8);
    sparse_graph_link(graph, 4, 9);
    sparse_graph_link(graph, 5, 6);
    sparse_graph_link(graph, 5, 7);
    sparse_graph_link(graph, 5, 8);
    sparse_graph_link(graph, 5, 9);
    sparse_graph_link(graph, 6, 7);
    sparse_graph_link(graph, 6, 8);
    sparse_graph_link(graph, 6, 9);
    sparse_graph_link(graph, 7, 8);
    sparse