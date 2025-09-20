
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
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


int test_queue_pop_head(void)
{
    Queue queue;
    QueueValue value;
    int ret = 0;

    queue_init(&queue);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue, QUEUE_NULL);
    queue_push(&queue