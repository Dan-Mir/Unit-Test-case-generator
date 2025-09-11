#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void heap_insert_heapify(Heap *heap)
{
    int index = heap->num_data - 1;
    while (index >= 0 && !heap_is_correct_order(heap, (index - 1) / 2, index)) {
        heap_swap(heap, (index - 1) / 2, index);
        if (index == 0)
            break;
        index = (index - 1) / 2;
    }
}
