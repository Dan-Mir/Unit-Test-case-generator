#include <stdio.h>
#include "../codebase/def.h"
#include "../codebase/graph.h"
#include "../codebase/dijkstra.h"

int main(void) {
    /* example call to networkDelayTime with dummy data */
    int t0[3] = {1, 2, 3};
    int *times[] = { t0 };
    int timesColSize[] = { 3 };
    int N = 3;
    int K = 1;

    int delay = networkDelayTime(times, 1, timesColSize, N, K);
    printf("networkDelayTime returned: %d\n", delay);

    return 0;
}
