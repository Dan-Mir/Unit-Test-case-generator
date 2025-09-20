
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

int main(void) {
    Queue q1;
    q1.length = 0;
    printf("q1 empty: %d\n", queue_is_empty(&q1));

    Queue q2;
    q2.length = 5;
    printf("q2 empty: %d\n", queue_is_empty(&q2));

    return 0;
}
