
#include "../../../codebase/heap.h"
#include "../../../codebase/def.h"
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

HeapValue heap_pop(Heap *heap)
{
    if (heap->num_data <= 0) {
        return HEAP_VALUE_NULL;
    }

    HeapValue top = heap->data[0];
    heap->data[0] = heap->data[heap->num_data - 1];
    --(heap->num_data);

    heap_pop_heapify(heap);
    return top;
}


void test_heap_pop_empty()
{
    Heap heap;
    heap.data = NULL;
    heap.num_data = 0;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 0;

    CU_ASSERT_EQUAL(heap_pop(&heap), HEAP_VALUE_NULL);
}

void test_heap_pop_one()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue));
    heap.num_data = 1;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 1;

    heap.data[0] = 1;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    CU_ASSERT_EQUAL(heap._allocated, 0);
    CU_ASSERT_EQUAL(heap.data, NULL);
}

void test_heap_pop_two()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 2);
    heap.num_data = 2;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 2;

    heap.data[0] = 1;
    heap.data[1] = 2;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap._allocated, 2);
    CU_ASSERT_EQUAL(heap.data[0], 2);

    CU_ASSERT_EQUAL(heap_pop(&heap), 2);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    CU_ASSERT_EQUAL(heap._allocated, 0);
    CU_ASSERT_EQUAL(heap.data, NULL);
}

void test_heap_pop_three()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 3);
    heap.num_data = 3;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 3;

    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap._allocated, 3);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);

    CU_ASSERT_EQUAL(heap_pop(&heap), 2);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap._allocated, 3);
    CU_ASSERT_EQUAL(heap.data[0], 3);

    CU_ASSERT_EQUAL(heap_pop(&heap), 3);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    CU_ASSERT_EQUAL(heap._allocated, 0);
    CU_ASSERT_EQUAL(heap.data, NULL);
}

void test_heap_pop_four()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 4);
    heap.num_data = 4;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 4;

    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 3);
    CU_ASSERT_EQUAL(heap._allocated, 4);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);

    CU_ASSERT_EQUAL(heap_pop(&heap), 2);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap._allocated, 4);
    CU_ASSERT_EQUAL(heap.data[0], 3);
    CU_ASSERT_EQUAL(heap.data[1], 4);

    CU_ASSERT_EQUAL(heap_pop(&heap), 3);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap._allocated, 4);
    CU_ASSERT_EQUAL(heap.data[0], 4);

    CU_ASSERT_EQUAL(heap_pop(&heap), 4);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    CU_ASSERT_EQUAL(heap._allocated, 0);
    CU_ASSERT_EQUAL(heap.data, NULL);
}

void test_heap_pop_five()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 5);
    heap.num_data = 5;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 5;

    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 4);
    CU_ASSERT_EQUAL(heap._allocated, 5);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);

    CU_ASSERT_EQUAL(heap_pop(&heap), 2);
    CU_ASSERT_EQUAL(heap.num_data, 3);
    CU_ASSERT_EQUAL(heap._allocated, 5);
    CU_ASSERT_EQUAL(heap.data[0], 3);
    CU_ASSERT_EQUAL(heap.data[1], 4);
    CU_ASSERT_EQUAL(heap.data[2], 5);

    CU_ASSERT_EQUAL(heap_pop(&heap), 3);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap._allocated, 5);
    CU_ASSERT_EQUAL(heap.data[0], 4);
    CU_ASSERT_EQUAL(heap.data[1], 5);

    CU_ASSERT_EQUAL(heap_pop(&heap), 4);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap._allocated, 5);
    CU_ASSERT_EQUAL(heap.data[0], 5);

    CU_ASSERT_EQUAL(heap_pop(&heap), 5);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    CU_ASSERT_EQUAL(heap._allocated, 0);
    CU_ASSERT_EQUAL(heap.data, NULL);
}

void test_heap_pop_six()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 6);
    heap.num_data = 6;
    heap.type = HEAP_TYPE_MIN;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap._allocated = 6;

    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;

    CU_ASSERT_EQUAL(heap_pop(&heap), 1);
    CU_ASSERT_EQUAL(heap.num_data, 5);
    CU_ASSERT_EQUAL(heap._allocated, 6);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
    CU_ASSERT_EQUAL(heap.data[4], 6);

    CU_ASSERT_EQUAL(heap_pop(&heap), 2);
    CU_ASSERT_EQUAL(heap.num_data, 4);
    CU_ASSERT_EQUAL(heap._allocated, 6);
    CU_ASSERT_EQUAL(heap.data[0], 3);
    CU_ASSERT_EQUAL(heap.data[1], 4);
    CU_ASSERT_EQUAL(heap.data[2], 5);
    CU_ASSERT_EQUAL(heap.data[3], 6);

    CU_ASSERT_EQUAL(heap_pop(&heap), 3);
    CU_ASSERT_EQUAL(heap.num_data, 3);
    CU_ASSERT_EQUAL(heap._allocated, 6);
    CU_ASSERT_EQUAL(heap.data[0], 4);
    CU_ASSERT_EQUAL(heap.data[1], 5);
    CU_ASSERT_EQUAL(heap.data[2], 6);

    CU_ASSERT_EQUAL(heap_pop(&heap), 4);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap._allocated, 6);
    CU_ASSERT_EQUAL(heap.data[0],