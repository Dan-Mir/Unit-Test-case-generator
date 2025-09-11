#include "../../codebase/dijkstra.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


void dijkstra_init_distances(int *distances, int num_vertexes)
{
    for (int i = 0; i < num_vertexes; ++i) {
        distances[i] = -1;
    }
}
