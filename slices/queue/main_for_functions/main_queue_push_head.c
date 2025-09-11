#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    Queue queue;
    queue.head = NULL;
    queue.tail = NULL;
    queue.length = 0;

    QueueValue data = (QueueValue)strdup("test string");
    if (data == NULL) {
        return EXIT_FAILURE;
    }

    if (queue_push_head(&queue, data) != 0) {
        free(data);
        return EXIT_FAILURE;
    }

    printf("Queue length after push: %d\n", queue.length);

    free(data);
    return EXIT_SUCCESS;
}