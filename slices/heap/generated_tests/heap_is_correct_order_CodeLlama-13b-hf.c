
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include <CUnit/Automated.h>
#include "../../codebase/heap.h"
#include "../../codebase/def.h"

#define MAX_TEST_CASES 100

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

static inline int heap_is_correct_order(Heap *heap, int front, int back)
{
    if (heap->type == MIN_HEAP) {
        return heap->compare_func(heap->data[front], heap->data[back]) <= 0;
    } else {
        return heap->compare_func(heap->data[front], heap->data[back]) >= 0;
    }
}

static void test_heap_is_correct_order_1()
{
    Heap heap;
    HeapValue *data = malloc(sizeof(HeapValue) * 10);
    heap.data = data;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap.type = MIN_HEAP;
    heap.num_data = 10;
    heap.data[0] = 1;
    heap.data[1] = 2;
    heap.data[2] = 3;
    heap.data[3] = 4;
    heap.data[4] = 5;
    heap.data[5] = 6;
    heap.data[6] = 7;
    heap.data[7] = 8;
    heap.data[8] = 9;
    heap.data[9] = 10;
    CU_ASSERT(heap_is_correct_order(&heap, 0, 1));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 7, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 7, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 8, 9));
}

static void test_heap_is_correct_order_2()
{
    Heap heap;
    HeapValue *data = malloc(sizeof(HeapValue) * 10);
    heap.data = data;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap.type = MIN_HEAP;
    heap.num_data = 10;
    heap.data[0] = 10;
    heap.data[1] = 9;
    heap.data[2] = 8;
    heap.data[3] = 7;
    heap.data[4] = 6;
    heap.data[5] = 5;
    heap.data[6] = 4;
    heap.data[7] = 3;
    heap.data[8] = 2;
    heap.data[9] = 1;
    CU_ASSERT(heap_is_correct_order(&heap, 0, 1));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 4, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 5, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 6, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 7, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 7, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 8, 9));
}

static void test_heap_is_correct_order_3()
{
    Heap heap;
    HeapValue *data = malloc(sizeof(HeapValue) * 10);
    heap.data = data;
    heap.compare_func = NULL;
    heap.free_value_func = NULL;
    heap.type = MIN_HEAP;
    heap.num_data = 10;
    heap.data[0] = 10;
    heap.data[1] = 9;
    heap.data[2] = 8;
    heap.data[3] = 7;
    heap.data[4] = 6;
    heap.data[5] = 5;
    heap.data[6] = 4;
    heap.data[7] = 3;
    heap.data[8] = 2;
    heap.data[9] = 1;
    CU_ASSERT(heap_is_correct_order(&heap, 0, 1));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 0, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 2));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 1, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 3));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 7));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 8));
    CU_ASSERT(heap_is_correct_order(&heap, 2, 9));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 4));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 5));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 6));
    CU_ASSERT(heap_is_correct_order(&heap, 3, 7));
    CU_