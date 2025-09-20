#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

QueueValue queue_peek_head(const Queue *queue)
{
    if (queue->length == 0) {
        return QUEUE_NULL;
    } else {
        return queue->head->data;
    }
}
