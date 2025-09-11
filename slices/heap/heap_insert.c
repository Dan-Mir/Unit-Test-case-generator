#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int heap_insert(Heap *heap, HeapValue value)
{
    if (heap->num_data >= heap->_allocated) {
        heap_enlarge(heap);
    }

    heap->data[heap->num_data] = value;
    ++(heap->num_data);

    heap_insert_heapify(heap);
    return 0;
}
