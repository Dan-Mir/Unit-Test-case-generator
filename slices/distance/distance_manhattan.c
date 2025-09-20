#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <math.h>

double manhattan_distance(const Vector *v1, const Vector *v2)
{
    double distance = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        distance += fabs(v2->coordinates[i] - v1->coordinates[i]);
    }

    return distance;
}
