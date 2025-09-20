#include "../../codebase/sparse_graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int sparse_graph_is_linked(SparseGraph *graph, int vertex1, int vertex2)
{
    AdjacencyList *list = (AdjacencyList *)graph->data[vertex1];
    if (list == NULL) {
        return 0;
    }

    AdjacencyArc *arc = list->first_arc;

    while (arc != NULL) {
        if (arc->vertex == vertex2) 
            return 1;
        arc = arc->next;
    }

    return 0;
}
