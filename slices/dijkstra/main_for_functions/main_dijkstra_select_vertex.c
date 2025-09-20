#include "../../../codebase/dijkstra.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int candidates[] = { 5, -1, 3, 8, 2 };
    int num_vertexes = sizeof(candidates) / sizeof(candidates[0]);

    int selected = dijkstra_select_vertex(candidates, num_vertexes);
    printf("Selected vertex: %d\n", selected);

    return 0;
}