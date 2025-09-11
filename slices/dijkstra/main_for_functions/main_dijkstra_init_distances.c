#include "../../../codebase/dijkstra.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    int num_vertexes = 5;
    int *distances = malloc(num_vertexes * sizeof(int));
    if (!distances) {
        perror("malloc");
        return EXIT_FAILURE;
    }

    dijkstra_init_distances(distances, num_vertexes);

    for (int i = 0; i < num_vertexes; ++i) {
        printf("distances[%d] = %d\n", i, distances[i]);
    }

    free(distances);
    return EXIT_SUCCESS;
}