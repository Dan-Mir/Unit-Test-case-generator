#include <stdlib.h>
#include <stdio.h>
#include "../../../codebase/sparse_graph.h"
#include "../../../codebase/def.h"

int main(void) {
    AdjacencyList *list = malloc(sizeof(*list));
    if (!list) {
        fprintf(stderr, "Failed to allocate AdjacencyList\n");
        return 1;
    }
    list->first_arc = NULL;
    adjacency_list_free(list);
    return 0;
}