
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"

void test_queue_new_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);
    queue_free(queue);
}

void test_queue_new_2()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);
    queue_free(queue);
}

void test_queue_new_3()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);
    queue_free(queue);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_new_1", test_queue_new_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_new_2", test_queue_new_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_new_3", test_queue_new_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"

void test_queue_enqueue_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    queue_free(queue);
}

void test_queue_enqueue_2()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    queue_free(queue);
}

void test_queue_enqueue_3()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    queue_free(queue);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_enqueue_1", test_queue_enqueue_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_enqueue_2", test_queue_enqueue_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_enqueue_3", test_queue_enqueue_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"

void test_queue_dequeue_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    CU_ASSERT_EQUAL(queue_dequeue(queue), 1);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_free(queue);
}

void test_queue_dequeue_2()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    CU_ASSERT_EQUAL(queue_dequeue(queue), 1);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_free(queue);
}

void test_queue_dequeue_3()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->tail->next);

    CU_ASSERT_EQUAL(queue_dequeue(queue), 1);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_free(queue);
}
