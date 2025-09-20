#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <math.h>

double euclidiean_distance(const Vector *v1, const Vector *v2)
{
    double amount = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        double distance = fabs(v2->coordinates[i] - v1->coordinates[i]);
        amount += distance * distance;
    }

    return sqrt(amount);
}
