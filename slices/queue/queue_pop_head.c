#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

QueueValue queue_pop_head(Queue *queue)
{
    if (queue->length == 0) {
        return QUEUE_NULL;
    }

    QueueNode *node = queue->head;
    queue->head = node->next;

    if (queue->head == NULL) {
        queue->tail = NULL;
    } else {
        queue->head->prev = NULL;
    }

    --(queue->length);
    QueueValue value = node->data;
    free(node);
    return value;
}
