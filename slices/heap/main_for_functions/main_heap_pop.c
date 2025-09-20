#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"

int main(void) {
    Heap heap;
    heap.data = NULL;
    heap.num_data = 0;

    HeapValue popped = heap_pop(&heap);
    (void)popped;

    return 0;
}
