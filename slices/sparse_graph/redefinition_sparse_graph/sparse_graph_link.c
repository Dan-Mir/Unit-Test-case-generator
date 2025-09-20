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
    if (pre_arc = NULL) {
        list->first_arc = new_arc;
    } else {
        pre_arc->next = new_arc;
    }
    ++(list->out_degree);

    return 0;
}
