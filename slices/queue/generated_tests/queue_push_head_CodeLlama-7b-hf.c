
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_queue_push_head_empty()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_head(queue, 1), 0);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);
    queue_free(queue);
}

void test_queue_push_head_non_empty()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_head(queue, 1), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 2), 0);
    CU_ASSERT_EQUAL(queue->length, 2);
    CU_ASSERT_EQUAL(queue->head->data, 2);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next);
    CU_ASSERT_PTR_EQUAL(queue->tail->next, queue->head);
    queue_free(queue);
}

void test_queue_push_head_null_queue()
{
    CU_ASSERT_EQUAL(queue_push_head(NULL, 1), -1);
}

void test_queue_push_head_null_data()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_head(queue, NULL), -1);
    queue_free(queue);
}

void test_queue_push_head_full()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    for (int i = 0; i < QUEUE_MAX_SIZE; ++i) {
        CU_ASSERT_EQUAL(queue_push_head(queue, i), 0);
    }
    CU_ASSERT_EQUAL(queue_push_head(queue, 1), -1);
    queue_free(queue);
}

void test_queue_push_head_overflow()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    for (int i = 0; i < QUEUE_MAX_SIZE; ++i) {
        CU_ASSERT_EQUAL(queue_push_head(queue, i), 0);
    }
    CU_ASSERT_EQUAL(queue_push_head(queue, 1), -1);
    queue_free(queue);
}

void test_queue_push_head_underflow()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_head(queue, 1), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 2), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 3), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 4), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 5), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 6), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 7), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 8), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 9), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 10), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 11), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 12), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 13), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 14), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 15), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 16), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 17), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 18), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 19), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 20), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 21), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 22), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 23), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 24), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 25), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 26), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 27), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 28), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 29), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 30), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 31), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 32), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 33), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 34), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 35), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 36), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 37), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 38), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 39), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 40), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 41), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 42), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 43), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 44), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 45), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 46), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 47), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 48), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 49), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 50), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 51), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 52), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 53), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 54), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 55), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 56), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 57), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 58), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 59), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 60), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 61), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 62), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 63), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 64), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 65), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 66), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 67), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 68), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 69), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 70), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 71), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 72), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 73), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 74), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 75), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 76), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 77), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 78), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 79), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 80), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 81), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 82), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 83), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 84), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 85), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 86), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 87), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 88), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 89), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 90), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 91), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 92), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 93), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 94), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 95), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 96), 0);
    CU_ASSERT_EQUAL(queue_push_head(queue, 97), 0);
    CU