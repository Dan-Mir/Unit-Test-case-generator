#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int queue_is_empty(const Queue *queue)
{
    return queue->length == 0;
}
