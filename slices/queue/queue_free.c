#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void queue_free(Queue *queue)
{
    QueueNode *node = queue->head;

    while (node != NULL) {
        QueueNode *next = node->next;
        free(node);
        node = next;
    }

    free(queue);
}
