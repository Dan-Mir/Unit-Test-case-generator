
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

static inline void heap_pop_heapify(Heap *heap)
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

static void test_heap_pop_heapify_empty_heap()
{
    Heap heap = {0};
    heap.data = NULL;
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 0);
}

static void test_heap_pop_heapify_one_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue));
    heap.num_data = 1;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 0);
}

static void test_heap_pop_heapify_two_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 2);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.num_data = 2;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 1);
    CU_ASSERT_EQUAL(heap.data[0], 2);
}

static void test_heap_pop_heapify_three_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 3);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.num_data = 3;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 2);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
}

static void test_heap_pop_heapify_four_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 4);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.num_data = 4;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 3);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
}

static void test_heap_pop_heapify_five_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 5);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.num_data = 5;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 4);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
}

static void test_heap_pop_heapify_six_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 6);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.num_data = 6;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 5);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
    CU_ASSERT_EQUAL(heap.data[4], 6);
}

static void test_heap_pop_heapify_seven_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 7);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.num_data = 7;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 6);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
    CU_ASSERT_EQUAL(heap.data[4], 6);
    CU_ASSERT_EQUAL(heap.data[5], 7);
}

static void test_heap_pop_heapify_eight_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 8);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.data[7] = 8;
    heap.num_data = 8;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 7);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
    CU_ASSERT_EQUAL(heap.data[4], 6);
    CU_ASSERT_EQUAL(heap.data[5], 7);
    CU_ASSERT_EQUAL(heap.data[6], 8);
}

static void test_heap_pop_heapify_nine_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 9);
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.data[7] = 8;
    heap.data[8] = 9;
    heap.num_data = 9;
    heap.type = HeapType_Min;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap_pop_heapify(&heap);
    CU_ASSERT_EQUAL(heap.num_data, 8);
    CU_ASSERT_EQUAL(heap.data[0], 2);
    CU_ASSERT_EQUAL(heap.data[1], 3);
    CU_ASSERT_EQUAL(heap.data[2], 4);
    CU_ASSERT_EQUAL(heap.data[3], 5);
    CU_ASSERT_EQUAL(heap.data[4], 6);
    CU_ASSERT_EQUAL(heap.data[5], 7);
    CU_ASSERT_EQUAL(heap.data[6], 8);
    CU_ASSERT_EQUAL(heap.data[7], 9);
}

static void test_heap_pop_heapify_ten_element_heap()
{
    Heap heap = {0};
    heap.data = (HeapValue