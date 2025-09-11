#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int queue_push_head(Queue *queue, QueueValue data)
{
    QueueNode *node = queuenode_new(data);
    if (node == NULL) {
        return -1;
    }

    if (queue->length == 0) {
        queue->tail = node;
    } else {
        queue->head->prev = node;
    }

    node->next = queue->head;
    queue->head = node;
    ++(queue->length);
    return 0;
}
