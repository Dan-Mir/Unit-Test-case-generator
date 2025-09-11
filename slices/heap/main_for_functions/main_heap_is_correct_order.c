
#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Create a heap for testing */
    Heap *heap = malloc(sizeof(Heap));
    if (!heap) return 1;

    /* Use strcmp as comparison function */
    heap->compare_func = (int (*)(const void *, const void *))strcmp;

    /* Allocate and assign dummy data */
    void **arr = malloc(2 * sizeof(void *));
    if (!arr) {
        free(heap);
        return 1;
    }
    arr[0] = "apple";
    arr[1] = "banana";
    heap->data = arr;

    /* Test MIN_HEAP order */
    heap->type = MIN_HEAP;
    int ok_min = heap_is_correct_order(heap, 0, 1);
    printf("MIN_HEAP order correct: %d\n", ok_min);

    /* Test MAX_HEAP order */
    heap->type = MAX_HEAP;
    int ok_max = heap_is_correct_order(heap, 0, 1);
    printf("MAX_HEAP order correct: %d\n", ok_max);

    free(arr);
    free(heap);
    return 0;
}
