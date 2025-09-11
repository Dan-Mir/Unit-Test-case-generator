
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"

#define TEST_QUEUE_PUSH_TAIL_NAME_MAX_LENGTH 100

typedef struct _TestQueuePushTail {
    Queue *queue;
    QueueValue data;
    char name[TEST_QUEUE_PUSH_TAIL_NAME_MAX_LENGTH];
} TestQueuePushTail;

static void test_queue_push_tail_setup(void)
{
    return;
}

static void test_queue_push_tail_teardown(void)
{
    return;
}

static void test_queue_push_tail_1(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 1);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next, NULL);
    CU_ASSERT_EQUAL(test->queue->tail->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->tail->next, NULL);
}

static void test_queue_push_tail_2(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 2);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next, NULL);
}

static void test_queue_push_tail_3(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 3);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_4(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 4);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_5(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 5);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_6(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 6);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_7(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 7);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_8(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 8);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_9(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 9);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_10(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 10);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_11(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 11);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->prev->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->next->data, test->data);
}

static void test_queue_push_tail_12(void)
{
    TestQueuePushTail *test = (TestQueuePushTail *)CU_get_test_data();
    CU_ASSERT_EQUAL(queue_push_tail(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(test->queue->length, 12);
    CU_ASSERT_EQUAL(test->queue->head->data, test->data);
    CU_ASSERT_EQUAL(test->queue->tail->data, test->data);
    CU_ASSERT_EQUAL(test->queue->head->prev, NULL);
    CU_ASSERT_EQUAL(test->queue->head->next->data, test