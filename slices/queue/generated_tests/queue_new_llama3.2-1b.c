
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/queue.h'

int main() {
    // Test queue_new() function
    Queue* queue = queue_new();
    if (queue == NULL) {
        printf("queue_new() failed\n");
        return 1;
    }

    // Test queue_push() function
    for (int i = 0; i < 10; i++) {
        if (!queue_push(queue, i)) {
            printf("queue_push() failed for value %d\n", i);
            return 1;
        }
    }

    // Test queue_pop() function
    for (int i = 0; i < 10; i++) {
        int value;
        if (!queue_pop(queue, &value) || value != i) {
            printf("queue_pop() failed for expected value %d\n", i);
            return 1;
        }
    }

    // Test queue_empty() function
    if (!queue_empty(queue)) {
        printf("queue_empty() should return true\n");
        return 1;
    }

    // Test queue_length() function
    if (queue_length(queue) != 0) {
        printf("queue_length() should return 0\n");
        return 1;
    }

    // Test queue_is_empty() function
    if (!queue_is_empty(queue)) {
        printf("queue_is_empty() should return true\n");
        return 1;
    }

    // Test queue_is_full() function
    if (queue_is_full(queue)) {
        printf("queue_is_full() should return false\n");
        return 1;
    }

    // Clean up
    queue_free(queue);
    return 0;
}
