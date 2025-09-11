
#include "../codebase/huffman.h"
#include "../codebase/def.h"
#include "../codebase/heap.h"
#include "../codebase/huffman_node.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

void test_huffman_heap_insert_1()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(heap->size, 1);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_2()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(heap->size, 2);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_3()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(heap->size, 3);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_4()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(heap->size, 4);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'd');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 4);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_5()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(heap->size, 5);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'e');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 5);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'd');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 4);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[4]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[4]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_6()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'f', 6), 0);
    CU_ASSERT_EQUAL(heap->size, 6);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'f');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 6);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'e');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 5);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'd');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 4);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[4]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[4]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[5]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[5]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_7()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'f', 6), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'g', 7), 0);
    CU_ASSERT_EQUAL(heap->size, 7);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'g');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 7);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'f');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 6);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'e');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 5);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'd');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 4);
    CU_ASSERT_EQUAL(heap->array[4]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[4]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[5]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[5]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[6]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[6]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_8()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'f', 6), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'g', 7), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'h', 8), 0);
    CU_ASSERT_EQUAL(heap->size, 8);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'h');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 8);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'g');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 7);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'f');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 6);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'e');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 5);
    CU_ASSERT_EQUAL(heap->array[4]->value, 'd');
    CU_ASSERT_EQUAL(heap->array[4]->weight, 4);
    CU_ASSERT_EQUAL(heap->array[5]->value, 'c');
    CU_ASSERT_EQUAL(heap->array[5]->weight, 3);
    CU_ASSERT_EQUAL(heap->array[6]->value, 'b');
    CU_ASSERT_EQUAL(heap->array[6]->weight, 2);
    CU_ASSERT_EQUAL(heap->array[7]->value, 'a');
    CU_ASSERT_EQUAL(heap->array[7]->weight, 1);
    heap_free(heap);
}

void test_huffman_heap_insert_9()
{
    Heap *heap = heap_new();
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'a', 1), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'b', 2), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'c', 3), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'd', 4), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'e', 5), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'f', 6), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'g', 7), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'h', 8), 0);
    CU_ASSERT_EQUAL(huffman_heap_insert(heap, 'i', 9), 0);
    CU_ASSERT_EQUAL(heap->size, 9);
    CU_ASSERT_EQUAL(heap->array[0]->value, 'i');
    CU_ASSERT_EQUAL(heap->array[0]->weight, 9);
    CU_ASSERT_EQUAL(heap->array[1]->value, 'h');
    CU_ASSERT_EQUAL(heap->array[1]->weight, 8);
    CU_ASSERT_EQUAL(heap->array[2]->value, 'g');
    CU_ASSERT_EQUAL(heap->array[2]->weight, 7);
    CU_ASSERT_EQUAL(heap->array[3]->value, 'f');
    CU_ASSERT_EQUAL(heap->array[3]->weight, 6);
    CU_ASSERT_EQUAL(heap->array[4]->value, 'e');
    CU_ASSERT_EQUAL(heap->array[4]->weight, 5);
    CU_ASSERT_EQUAL(heap->array[5]->value, '