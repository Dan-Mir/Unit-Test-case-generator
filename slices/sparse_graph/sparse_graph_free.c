#include "../../codebase/sparse_graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void sparse_graph_free(SparseGraph *graph)
{
    arraylist_free(graph);
}
