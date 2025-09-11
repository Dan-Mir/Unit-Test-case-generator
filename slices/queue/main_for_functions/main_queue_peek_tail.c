#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>

int main(void) {
    Queue *q = queue_create();
    QueueValue val;

    val = queue_peek_tail(q);
    if (val == QUEUE_NULL) {
        printf("Empty queue tail: NULL\n");
    }

    queue_enqueue(q, "first");
    queue_enqueue(q, "second");

    val = queue_peek_tail(q);
    if (val == QUEUE_NULL) {
        printf("Non-empty queue tail: NULL\n");
    } else {
        printf("Non-empty queue tail: %s\n", (char *)val);
    }

    queue_destroy(q);
    return 0;
}