#include "../../codebase/sparse_graph.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

AdjacencyArc *sparse_graph_new_arc(int vertex, int weight)
{
    AdjacencyArc *arc = (AdjacencyArc *)malloc(sizeof(AdjacencyArc));
    arc->vertex = vertex;
    arc->weight = weight;
    arc->next = NULL;
    return arc;
}
