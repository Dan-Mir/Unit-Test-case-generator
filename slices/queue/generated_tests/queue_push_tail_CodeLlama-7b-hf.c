
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_queue_push_tail_empty()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 1), 0);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next);
    CU_ASSERT_PTR_NULL(queue->tail->next->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next->next);
    queue_free(queue);
}

void test_queue_push_tail_not_empty()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 1), 0);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 2), 0);
    CU_ASSERT_EQUAL(queue->length, 2);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 2);
    CU_ASSERT_PTR_NOT_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next->next);
    queue_free(queue);
}

void test_queue_push_tail_null_queue()
{
    CU_ASSERT_EQUAL(queue_push_tail(NULL, 1), -1);
}

void test_queue_push_tail_null_data()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_tail(queue, NULL), -1);
    queue_free(queue);
}

void test_queue_push_tail_full()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 1), 0);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 2), 0);
    CU_ASSERT_EQUAL(queue_push_tail(queue, 3), 0);
    CU_ASSERT_EQUAL(queue->length, 3);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 3);
    CU_ASSERT_PTR_NOT_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail->next->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next->next);
    queue_free(queue);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("queue_push_tail", NULL, NULL);
    CU_add_test(pSuite, "test_queue_push_tail_empty", test_queue_push_tail_empty);
    CU_add_test(pSuite, "test_queue_push_tail_not_empty", test_queue_push_tail_not_empty);
    CU_add_test(pSuite, "test_queue_push_tail_null_queue", test_queue_push_tail_null_queue);
    CU_add_test(pSuite, "test_queue_push_tail_null_data", test_queue_push_tail_null_data);
    CU_add_test(pSuite, "test_queue_push_tail_full", test_queue_push_tail_full);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

