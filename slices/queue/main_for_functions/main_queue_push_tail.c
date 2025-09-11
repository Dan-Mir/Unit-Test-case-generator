#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    Queue queue = {0};
    queue_push_tail(&queue, (QueueValue)"test");
    return 0;
}