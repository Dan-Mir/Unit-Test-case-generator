#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _QueueNode {
    QueueValue data;
    struct _QueueNode *prev;
    struct _QueueNode *next;
} QueueNode;

typedef struct _Queue {
    struct _QueueNode *head;
    struct _QueueNode *tail;
    unsigned int length;
} Queue;

int queue_push_tail(Queue *queue, QueueValue data)
{
    QueueNode *node = queuenode_new(data);
    if (node == NULL) {
        return -1;
    }

    if (queue->length == 0) {
        queue->head = node;
    } else {
        queue->tail->next = node;
    }

    node->prev = queue->tail;
    queue->tail = node;
    ++(queue->length);
    return 0;
}
