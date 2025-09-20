#include <stdio.h>
#include <stdlib.h>
#include <math.h>
#include "../../../codebase/distance.h"
#include "../../../codebase/def.h"

int main(void) {
    Vector v_empty1 = {0, NULL};
    Vector v_empty2 = {0, NULL};
    double d1 = euclidiean_distance(&v_empty1, &v_empty2);
    printf("Distance between empty vectors: %f\n", d1);

    double coords1[] = {1.0, 2.0, 3.0};
    double coords2[] = {4.0, 6.0, 8.0};
    Vector v1 = {3, coords1};
    Vector v2 = {3, coords2};
    double d2 = euclidiean_distance(&v1, &v2);
    printf("Distance between test vectors: %f\n", d2);

    return 0;
}