
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _QueueNode {
    QueueValue data;
    struct _QueueNode *prev;
    struct _QueueNode *next;
} QueueNode;

typedef struct _Queue {
    struct _QueueNode *head;
    struct _QueueNode *tail;
    unsigned int length;
} Queue;

int queue_is_empty(const Queue *queue)
{
    return queue->length == 0;
}

void test_queue_is_empty_empty()
{
    Queue *queue = queue_create();
    CU_ASSERT_TRUE(queue_is_empty(queue));
    queue_destroy(queue);
}

void test_queue_is_empty_not_empty()
{
    Queue *queue = queue_create();
    queue_enqueue(queue, 1);
    CU_ASSERT_FALSE(queue_is_empty(queue));
    queue_destroy(queue);
}

void test_queue_is_empty_null()
{
    CU_ASSERT_TRUE(queue_is_empty(NULL));
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("queue_is_empty", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_queue_is_empty_empty", test_queue_is_empty_empty) ||
        !CU_add_test(pSuite, "test_queue_is_empty_not_empty", test_queue_is_empty_not_empty) ||
        !CU_add_test(pSuite, "test_queue_is_empty_null", test_queue_is_empty_null)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
