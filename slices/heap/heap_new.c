#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <assert.h>
#include <stdio.h>
#include <stdlib.h>

Heap *heap_new(HeapType type,
               HeapCompareFunc compare_func,
               HeapFreeValueFunc free_value_func)
{
    Heap *heap = (Heap *)malloc(sizeof(Heap));
    heap->type = type;
    heap->compare_func = compare_func;
    heap->free_value_func = free_value_func;
    heap->num_data = 0;

    heap->_allocated = 16;
    heap->data = (HeapValue *)malloc(sizeof(HeapValue) * heap->_allocated);

    return heap;
}