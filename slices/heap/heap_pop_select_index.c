#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int heap_pop_select_index(Heap *heap, int index)
{
    if (index >= heap->num_data) {
        return -1;
    } else if (index + 1 >= heap->num_data) {
        return index;
    } else {
        int cmp = heap->compare_func(heap->data[index], heap->data[index + 1]);
        if (heap->type == MIN_HEAP) {
            return cmp < 0 ? index : (index + 1);
        } else {
            return cmp > 0 ? index : (index + 1);
        }
    }
}
