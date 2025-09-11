
#include "../../codebase/heap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _Heap {
    /** Values Array of the @ref Heap. */
    HeapValue *data;
    /** Compare two entity value when do searching in Heap. */
    HeapCompareFunc compare_func;
    HeapFreeValueFunc free_value_func;

    HeapType type;
    /** The number of entitys of the @ref Heap. */
    unsigned int num_data;
    unsigned int _allocated;
} Heap;

static int heap_enlarge(Heap *heap)
{
    HeapValue *data;
    unsigned int newsize;

    newsize = heap->_allocated ? heap->_allocated * 2 : 1;
    data = realloc(heap->data, sizeof(HeapValue) * newsize);

    if (data == NULL) {
        return -1;
    } else {
        heap->data = data;
        heap->_allocated = newsize;
        return 0;
    }
}

static void test_heap_enlarge_1()
{
    Heap heap;
    heap.data = NULL;
    heap._allocated = 0;
    heap.num_data = 0;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;

    for (int i = 0; i < 30; i++) {
        CU_ASSERT_EQUAL(heap_enlarge(&heap), 0);
        unsigned int expected_size = (1 << (i + 1)); // 2^(i+1)
        CU_ASSERT_EQUAL(heap._allocated, expected_size);
        CU_ASSERT_EQUAL(heap.num_data, 0);
    }
}

int main() {
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("Heap Test Suite", 0, 0);
    CU_add_test(suite, "test_heap_enlarge_1", test_heap_enlarge_1);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
