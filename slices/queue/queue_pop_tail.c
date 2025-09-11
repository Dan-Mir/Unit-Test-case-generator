#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

QueueValue queue_pop_tail(Queue *queue)
{
    if (queue->length == 0) {
        return QUEUE_NULL;
    }

    QueueNode *node = queue->tail;
    queue->tail = node->prev;

    if (queue->tail == NULL) {
        queue->head = NULL;
    } else {
        queue->tail->next = NULL;
    }

    --(queue->length);
    QueueValue value = node->data;
    free(node);
    return value;
}
