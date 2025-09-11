
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    Queue *queue = queue_create();

    QueueValue v1 = (QueueValue)strdup("first");
    QueueValue v2 = (QueueValue)strdup("second");

    queue_push_tail(queue, v1);
    queue_push_tail(queue, v2);

    QueueValue popped1 = queue_pop_tail(queue);
    printf("Popped tail: %s\n", (char *)popped1);

    QueueValue popped2 = queue_pop_tail(queue);
    printf("Popped tail: %s\n", (char *)popped2);

    queue_destroy(queue);
    return 0;
}
