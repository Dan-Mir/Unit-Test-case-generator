#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int heap_enlarge(Heap *heap)
{
    HeapValue *data;
    unsigned int newsize;

    newsize = heap->_allocated * 2;
    data = realloc(heap->data, sizeof(HeapValue) * newsize);

    if (data == NULL) {
        return -1;
    } else {
        heap->data = data;
        heap->_allocated = newsize;
        return 0;
    }
}
