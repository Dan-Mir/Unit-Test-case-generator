
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"

#define TEST_QUEUE_POP_HEAD_NAME_MAX_LENGTH 100

typedef struct _TestQueuePopHead {
    Queue *queue;
    QueueValue data;
    char name[TEST_QUEUE_POP_HEAD_NAME_MAX_LENGTH];
} TestQueuePopHead;

static void test_queue_pop_head_setup(void)
{
    printf("setup()\n");
}

static void test_queue_pop_head_teardown(void)
{
    printf("teardown()\n");
}

static void test_queue_pop_head_cleanup(TestQueuePopHead *test)
{
    queue_free(test->queue);
    free(test->queue);
    free(test);
}

static TestQueuePopHead *test_queue_pop_head_new(QueueValue data, char *name)
{
    TestQueuePopHead *test = malloc(sizeof(TestQueuePopHead));
    test->queue = queue_new();
    test->data = data;
    strncpy(test->name, name, TEST_QUEUE_POP_HEAD_NAME_MAX_LENGTH);
    return test;
}

static void test_queue_pop_head_1(void)
{
    TestQueuePopHead *test = test_queue_pop_head_new(1, "test_queue_pop_head_1");
    CU_ASSERT_EQUAL(queue_push_head(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(queue_pop_head(test->queue, &(test->data)), 0);
    CU_ASSERT_EQUAL(test->data, test->queue->head->data);
    CU_ASSERT_EQUAL(test->queue->length, 0);
    test_queue_pop_head_cleanup(test);
}

static void test_queue_pop_head_2(void)
{
    TestQueuePopHead *test = test_queue_pop_head_new(2, "test_queue_pop_head_2");
    CU_ASSERT_EQUAL(queue_push_head(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(queue_pop_head(test->queue, &(test->data)), 0);
    CU_ASSERT_EQUAL(test->data, test->queue->head->data);
    CU_ASSERT_EQUAL(test->queue->length, 0);
    test_queue_pop_head_cleanup(test);
}

static void test_queue_pop_head_3(void)
{
    TestQueuePopHead *test = test_queue_pop_head_new(3, "test_queue_pop_head_3");
    CU_ASSERT_EQUAL(queue_push_head(test->queue, test->data), 0);
    CU_ASSERT_EQUAL(queue_pop_head(test->queue, &(test->data)), 0);
    CU_ASSERT_EQUAL(test->data, test->queue->head->data);
    CU_ASSERT_EQUAL(test->queue->length, 0);
    test_queue_pop_head_cleanup(test);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_queue_pop_head", test_queue_pop_head_setup, test_queue_pop_head_teardown);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_pop_head()", test_queue_pop_head_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop_head()", test_queue_pop_head_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop_head()", test_queue_pop_head_3)))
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
