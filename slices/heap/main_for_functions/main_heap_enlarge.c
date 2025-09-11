
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"

int main(void) {
    Heap heap;
    heap._allocated = 2;
    heap.data = malloc(sizeof(HeapValue) * heap._allocated);
    if (heap.data == NULL) {
        return EXIT_FAILURE;
    }

    if (heap_enlarge(&heap) != 0) {
        free(heap.data);
        return EXIT_FAILURE;
    }

    free(heap.data);
    return EXIT_SUCCESS;
}
