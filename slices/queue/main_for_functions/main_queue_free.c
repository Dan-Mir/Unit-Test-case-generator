#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    Queue *queue = malloc(sizeof(Queue));
    if (!queue) {
        return 1;
    }
    queue->head = NULL;
    queue->tail = NULL;
    queue->length = 0;

    queue_free(queue);
    return 0;
}