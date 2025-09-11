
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

QueueValue queue_pop_head(Queue *queue)
{
    if (queue->length == 0) {
        return QUEUE_NULL;
    }

    QueueNode *node = queue->head;
    queue->head = node->next;

    if (queue->head == NULL) {
        queue->tail = NULL;
    } else {
        queue->head->prev = NULL;
    }

    --(queue->length);
    QueueValue value = node->data;
    free(node);
    return value;
}

void test_queue_pop_head_empty()
{
    Queue queue;
    queue.head = NULL;
    queue.tail = NULL;
    queue.length = 0;
    CU_ASSERT_EQUAL(queue_pop_head(&queue), QUEUE_NULL);
}

void test_queue_pop_head_one()
{
    Queue queue;
    queue.head = (QueueNode *)malloc(sizeof(QueueNode));
    queue.tail = queue.head;
    queue.head->data = 1;
    queue.head->prev = NULL;
    queue.head->next = NULL;
    queue.length = 1;
    CU_ASSERT_EQUAL(queue_pop_head(&queue), 1);
    CU_ASSERT_EQUAL(queue.length, 0);
    CU_ASSERT_EQUAL(queue.head, NULL);
    CU_ASSERT_EQUAL(queue.tail, NULL);
}

void test_queue_pop_head_two()
{
    Queue queue;
    queue.head = (QueueNode *)malloc(sizeof(QueueNode));
    queue.head->data = 1;
    queue.head->prev = NULL;
    queue.head->next = (QueueNode *)malloc(sizeof(QueueNode));
    queue.head->next->data = 2;
    queue.head->next->prev = queue.head;
    queue.head->next->next = NULL;
    queue.tail = queue.head->next;
    queue.length = 2;
    CU_ASSERT_EQUAL(queue_pop_head(&queue), 1);
    CU_ASSERT_EQUAL(queue.length, 1);
    CU_ASSERT_EQUAL(queue.head->data, 2);
    CU_ASSERT_EQUAL(queue.head->prev, NULL);
    CU_ASSERT_EQUAL(queue.head->next, NULL);
    CU_ASSERT_EQUAL(queue.tail->data, 2);
    CU_ASSERT_EQUAL(queue.tail->prev, queue.head);
    CU_ASSERT_EQUAL(queue.tail->next, NULL);
}

void test_queue_pop_head_three()
{
    Queue queue;
    queue.head = (QueueNode *)malloc(sizeof(QueueNode));
    queue.head->data = 1;
    queue.head->prev = NULL;
    queue.head->next = (QueueNode *)malloc(sizeof(QueueNode));
    queue.head->next->data = 2;
    queue.head->next->prev = queue.head;
    queue.head->next->next = (QueueNode *)malloc(sizeof(QueueNode));
    queue.head->next->next->data = 3;
    queue.head->next->next->prev = queue.head->next;
    queue.head->next->next->next = NULL;
    queue.tail = queue.head->next->next;
    queue.length = 3;
    CU_ASSERT_EQUAL(queue_pop_head(&queue), 1);
    CU_ASSERT_EQUAL(queue.length, 2);
    CU_ASSERT_EQUAL(queue.head->data, 2);
    CU_ASSERT_EQUAL(queue.head->prev, NULL);
    CU_ASSERT_EQUAL(queue.head->next->data, 3);
    CU_ASSERT_EQUAL(queue.head->next->prev, queue.head);
    CU_ASSERT_EQUAL(queue.head->next->next, NULL);
    CU_ASSERT_EQUAL(queue.tail->data, 3);
    CU_ASSERT_EQUAL(queue.tail->prev, queue.head->next);
    CU_ASSERT_EQUAL(queue.tail->next, NULL);
}

int main()
{
    CU_pSuite suite = NULL;
    CU_initialize_registry();
    suite = CU_add_suite("queue_pop_head", NULL, NULL);
    CU_add_test(suite, "test_queue_pop_head_empty", test_queue_pop_head_empty);
    CU_add_test(suite, "test_queue_pop_head_one", test_queue_pop_head_one);
    CU_add_test(suite, "test_queue_pop_head_two", test_queue_pop_head_two);
    CU_add_test(suite, "test_queue_pop_head_three", test_queue_pop_head_three);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
