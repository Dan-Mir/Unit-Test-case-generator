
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

void heap_free(Heap *heap)
{
    // free all data
    for (unsigned int i = 0; i < heap->num_data; ++i) {
        if (heap->free_value_func && heap->data[i]) {
            heap->free_value_func(heap->data[i]);
        }
    }
    free(heap->data);
    free(heap);
}

void test_heap_free_1()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_2()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_3()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_4()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_5()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_6()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_7()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_8()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_9()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_10()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_11()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_12()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_13()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_14()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_15()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_16()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_17()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_18()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_19()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_20()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_21()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_22()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_23()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_24()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_25()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_26()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap_free(heap);
}

void test_heap_free_27()
{
    Heap *heap = heap_create(HEAP_TYPE_MIN, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MIN);
    heap_free(heap);
}

void test_heap_free_28()
{
    Heap *heap = heap_create(HEAP_TYPE_MAX, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(heap);
    CU_ASSERT_EQUAL(heap->num_data, 0);
    CU_ASSERT_EQUAL(heap->type, HEAP_TYPE_MAX);
    heap