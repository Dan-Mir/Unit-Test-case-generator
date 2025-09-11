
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

static inline void heap_insert_heapify(Heap *heap)
{
    int index = heap->num_data - 1;
    while (index >= 0 && !heap_is_correct_order(heap, (index - 1) / 2, index)) {
        heap_swap(heap, (index - 1) / 2, index);
        if (index == 0)
            break;
        index = (index - 1) / 2;
    }
}

static void test_heap_insert_heapify_empty()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue));
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 0);
    free(heap.data);
}

static void test_heap_insert_heapify_one()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue));
    heap.num_data = 1;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    free(heap.data);
}

static void test_heap_insert_heapify_two()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 2);
    heap.num_data = 2;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    free(heap.data);
}

static void test_heap_insert_heapify_three()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 3);
    heap.num_data = 3;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 3);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    free(heap.data);
}

static void test_heap_insert_heapify_four()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 4);
    heap.num_data = 4;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 4);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    free(heap.data);
}

static void test_heap_insert_heapify_five()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 5);
    heap.num_data = 5;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 5);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    CU_ASSERT_EQUAL(heap.data[4], 5);
    free(heap.data);
}

static void test_heap_insert_heapify_six()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 6);
    heap.num_data = 6;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 6);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    CU_ASSERT_EQUAL(heap.data[4], 5);
    CU_ASSERT_EQUAL(heap.data[5], 6);
    free(heap.data);
}

static void test_heap_insert_heapify_seven()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 7);
    heap.num_data = 7;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 7);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    CU_ASSERT_EQUAL(heap.data[4], 5);
    CU_ASSERT_EQUAL(heap.data[5], 6);
    CU_ASSERT_EQUAL(heap.data[6], 7);
    free(heap.data);
}

static void test_heap_insert_heapify_eight()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 8);
    heap.num_data = 8;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.data[7] = 8;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 8);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    CU_ASSERT_EQUAL(heap.data[4], 5);
    CU_ASSERT_EQUAL(heap.data[5], 6);
    CU_ASSERT_EQUAL(heap.data[6], 7);
    CU_ASSERT_EQUAL(heap.data[7], 8);
    free(heap.data);
}

static void test_heap_insert_heapify_nine()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 9);
    heap.num_data = 9;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.data[7] = 8;
    heap.data[8] = 9;
    heap_insert_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 9);
    CU_ASSERT_EQUAL(heap.data[0], 1);
    CU_ASSERT_EQUAL(heap.data[1], 2);
    CU_ASSERT_EQUAL(heap.data[2], 3);
    CU_ASSERT_EQUAL(heap.data[3], 4);
    CU_ASSERT_EQUAL(heap.data[4], 5);
    CU_ASSERT_EQUAL(heap.data[5], 6);
    CU_ASSERT_EQUAL(heap.data[6], 7);
    CU_ASSERT_EQUAL(heap.data[7], 8);
    CU_ASSERT_EQUAL(heap.data[8], 9);
    free(heap.data);
}

static void test_heap_insert_heapify_ten()
{
    Heap heap = {0};
    heap.data = malloc(sizeof(HeapValue) * 10);
    heap.num_data = 10;
    heap.type = HeapType_Min;
    heap.data[0] = 1;
    heap.data