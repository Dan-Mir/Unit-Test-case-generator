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
