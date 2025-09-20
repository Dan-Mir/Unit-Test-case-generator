#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int heap_is_correct_order(Heap *heap, int front, int back)
{
    if (heap->type == MIN_HEAP) {
        return heap->compare_func(heap->data[front], heap->data[back]) <= 0;
    } else {
        return heap->compare_func(heap->data[front], heap->data[back]) >= 0;
    }
}
