#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    Heap *heap = malloc(sizeof(Heap));
    if (!heap) {
        return EXIT_FAILURE;
    }
    memset(heap, 0, sizeof(Heap));
    heap_pop_heapify(heap);
    free(heap);
    return EXIT_SUCCESS;
}