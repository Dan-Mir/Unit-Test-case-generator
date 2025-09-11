#include <stdio.h>
#include "../../../codebase/distance.h"
#include "../../../codebase/def.h"

int main(void) {
    Vector v1 = {0, NULL};
    Vector v2 = {0, NULL};

    double dist = manhattan_distance(&v1, &v2);
    printf("Distance: %f\n", dist);

    return 0;
}