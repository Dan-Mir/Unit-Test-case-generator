#include "../../codebase/sparse_graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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
