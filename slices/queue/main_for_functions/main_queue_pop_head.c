
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    /* Initialize an empty queue */
    Queue q = { .head = NULL, .tail = NULL, .length = 0 };

    /* Invoke queue_pop_head at least once */
    QueueValue val = queue_pop_head(&q);

    /* Prevent unused-variable warning */
    (void)val;

    return 0;
}
