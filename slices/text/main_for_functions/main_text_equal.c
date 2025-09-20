
#include <stdio.h>
#include <stdlib.h>
#include "../codebase/text.h"
#include "../codebase/def.h"

int main(void) {
    Text t1 = {0};
    Text t2 = {0};

    int eq1 = text_equal(&t1, &t2);
    int eq2 = text_equal(NULL, NULL);

    printf("text_equal(&t1, &t2) = %d\n", eq1);
    printf("text_equal(NULL, NULL) = %d\n", eq2);

    return EXIT_SUCCESS;
}
