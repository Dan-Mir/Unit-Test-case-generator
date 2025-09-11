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

QueueNode *queuenode_new(QueueValue data)
{
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    if (node == NULL) {
        return NULL;
    }

    node->data = data;
    node->prev = node->next = NULL;
    return node;
}
