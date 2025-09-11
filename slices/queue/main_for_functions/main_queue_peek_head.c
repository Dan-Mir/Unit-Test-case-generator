
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

int main(void) {
    Queue *q = queue_create();
    if (q == NULL) {
        fprintf(stderr, "Failed to create queue\n");
        return EXIT_FAILURE;
    }

    /* Peek on empty queue */
    QueueValue v_empty = queue_peek_head(q);
    if (v_empty == QUEUE_NULL) {
        printf("peek on empty queue returned QUEUE_NULL\n");
    } else {
        printf("peek on empty queue returned non-null value\n");
    }

    /* Enqueue an integer value */
    queue_enqueue(q, (QueueValue)0);
    QueueValue v0 = queue_peek_head(q);
    printf("peek after enqueue 0: %ld\n", (long)v0);

    /* Enqueue a test string */
    const char *s = "test string";
    queue_enqueue(q, (QueueValue)s);
    QueueValue vs = queue_peek_head(q);
    if (vs == QUEUE_NULL) {
        printf("peek returned QUEUE_NULL unexpectedly\n");
    } else {
        printf("peek after enqueue \"%s\": %s\n", s, (char *)vs);
    }

    queue_destroy(q);
    return EXIT_SUCCESS;
}
