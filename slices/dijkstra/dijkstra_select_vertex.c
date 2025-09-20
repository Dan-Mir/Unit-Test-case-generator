#include "../../codebase/dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int dijkstra_select_vertex(int *candidates, int num_vertexes)
{
    int weight = -1;
    int vertex = -1;
    for (int i = 0; i < num_vertexes; ++i) {
        if (candidates[i] >= 0 && (weight == -1 || weight > candidates[i])) {
            weight = candidates[i];
            vertex = i;
        }
    }
    return vertex;
}
