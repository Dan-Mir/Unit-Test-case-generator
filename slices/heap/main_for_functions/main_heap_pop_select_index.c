#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    Heap heap;
    const char *values[] = {"alpha", "beta", "gamma"};
    heap.num_data = 3;
    heap.type = MIN_HEAP;
    heap.compare_func = (int (*)(const void *, const void *))strcmp;
    heap.data = malloc(heap.num_data * sizeof(void *));
    for (int i = 0; i < heap.num_data; ++i) {
        heap.data[i] = (void *)values[i];
    }

    int idx1 = heap_pop_select_index(&heap, 0);
    printf("Selected index for 0: %d\n", idx1);

    int idx2 = heap_pop_select_index(&heap, 2);
    printf("Selected index for last element: %d\n", idx2);

    int idx3 = heap_pop_select_index(&heap, 5);
    printf("Selected index for out-of-range: %d\n", idx3);

    free(heap.data);
    return 0;
}