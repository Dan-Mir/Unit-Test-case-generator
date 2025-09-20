
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/queue.h'

void test_queue_is_empty() {
    Queue *queue = queue_create();
    if (queue_is_empty(queue)) {
        printf("Test 1: Queue is empty as expected.\n");
    } else {
        printf("Test 1: Queue is not empty, unexpected result.\n");
    }
    queue_enqueue(queue, 1);
    if (!queue_is_empty(queue)) {
        printf("Test 2: Queue is not empty after enqueue.\n");
    } else {
        printf("Test 2: Queue is empty, unexpected result.\n");
    }
    queue_dequeue(queue);
    if (queue_is_empty(queue)) {
        printf("Test 3: Queue is empty after dequeue.\n");
    } else {
        printf("Test 3: Queue is not empty, unexpected result.\n");
    }
    queue_destroy(queue);
}

int main() {
    test_queue_is_empty();
    return 0;
}
