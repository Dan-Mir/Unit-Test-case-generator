#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Queue *q = queue_new();
    if (!q) {
        printf("queue_new failed\n");
        return EXIT_FAILURE;
    }
    printf("queue created: length=%u\n", q->length);
    return EXIT_SUCCESS;
}
