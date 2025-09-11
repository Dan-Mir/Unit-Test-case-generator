#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void heap_free(Heap *heap)
{
    // free all data
    for (unsigned int i = 0; i < heap->num_data; ++i) {
        if (heap->free_value_func && heap->data[i]) {
            heap->free_value_func(heap->data[i]);
        }
    }
    free(heap->data);
    free(heap);
}
