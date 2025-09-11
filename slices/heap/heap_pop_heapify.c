#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void heap_pop_heapify(Heap *heap)
{
    int index = 0;
    while (1) {
        int select = heap_pop_select_index(heap, index * 2 + 1);
        if (select < 0) {
            break;
        }

        if (!heap_is_correct_order(heap, index, select)) {
            heap_swap(heap, index, select);
            index = select;
        } else {
            break;
        }
    }
}
