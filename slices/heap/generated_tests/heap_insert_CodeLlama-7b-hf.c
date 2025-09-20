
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

int heap_insert(Heap *heap, HeapValue value)
{
    if (heap->num_data >= heap->_allocated) {
        heap_enlarge(heap);
    }

    heap->data[heap->num_data] = value;
    ++(heap->num_data);

    heap_insert_heapify(heap);
    return 0;
}

void test_heap_insert_1()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_2()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_3()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");
    heap_insert(&heap, "12");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_4()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");
    heap_insert(&heap, "12");
    heap_insert(&heap, "13");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_5()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");
    heap_insert(&heap, "12");
    heap_insert(&heap, "13");
    heap_insert(&heap, "14");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_6()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");
    heap_insert(&heap, "12");
    heap_insert(&heap, "13");
    heap_insert(&heap, "14");
    heap_insert(&heap, "15");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_7()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "9");
    heap_insert(&heap, "10");
    heap_insert(&heap, "11");
    heap_insert(&heap, "12");
    heap_insert(&heap, "13");
    heap_insert(&heap, "14");
    heap_insert(&heap, "15");
    heap_insert(&heap, "16");

    CU_ASSERT_STRING_EQUAL(heap.data[0], "1");
    CU_ASSERT_STRING_EQUAL(heap.data[1], "2");
    CU_ASSERT_STRING_EQUAL(heap.data[2], "3");
    CU_ASSERT_STRING_EQUAL(heap.data[3], "4");
    CU_ASSERT_STRING_EQUAL(heap.data[4], "5");
    CU_ASSERT_STRING_EQUAL(heap.data[5], "6");
    CU_ASSERT_STRING_EQUAL(heap.data[6], "7");
    CU_ASSERT_STRING_EQUAL(heap.data[7], "8");
    CU_ASSERT_STRING_EQUAL(heap.data[8], "9");
    CU_ASSERT_STRING_EQUAL(heap.data[9], "10");
}

void test_heap_insert_8()
{
    Heap heap;
    heap.data = (HeapValue *)malloc(sizeof(HeapValue) * 10);
    heap.num_data = 0;
    heap.type = HeapType_Min;
    heap.compare_func = (HeapCompareFunc)strcmp;
    heap.free_value_func = NULL;
    heap._allocated = 10;

    heap_insert(&heap, "1");
    heap_insert(&heap, "2");
    heap_insert(&heap, "3");
    heap_insert(&heap, "4");
    heap_insert(&heap, "5");
    heap_insert(&heap, "6");
    heap_insert(&heap, "7");
    heap_insert(&heap, "8");
    heap_insert(&heap, "