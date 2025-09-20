
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"

int main(void) {
    Heap *heap = malloc(sizeof(Heap));
    if (!heap) {
        fprintf(stderr, "Failed to allocate heap\n");
        return EXIT_FAILURE;
    }
    heap->num_data = 2;
    heap->free_value_func = free;
    heap->data = malloc(heap->num_data * sizeof(void *));
    if (!heap->data) {
        fprintf(stderr, "Failed to allocate heap data\n");
        free(heap);
        return EXIT_FAILURE;
    }
    heap->data[0] = strdup("test string");
    heap->data[1] = NULL;

    heap_free(heap);

    return EXIT_SUCCESS;
}
