
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue_new()
{
    Queue *queue = (Queue *)malloc(sizeof(Queue));
    queue->head = NULL;
    queue->tail = NULL;
    queue->length = 0;
    return queue;
}

QueueNode *queue_node_new(QueueValue data)
{
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    node->data = data;
    node->prev = NULL;
    node->next = NULL;
    return node;
}

void queue_push(Queue *queue, QueueValue data)
{
    QueueNode *node = queue_node_new(data);
    if (queue->length == 0) {
        queue->head = node;
        queue->tail = node;
    } else {
        queue->tail->next = node;
        node->prev = queue->tail;
        queue->tail = node;
    }
    queue->length++;
}

QueueValue queue_pop(Queue *queue)
{
    QueueValue data = queue->head->data;
    QueueNode *node = queue->head;
    queue->head = node->next;
    if (queue->head != NULL) {
        queue->head->prev = NULL;
    }
    free(node);
    queue->length--;
    return data;
}

QueueValue queue_peek(Queue *queue)
{
    return queue->head->data;
}

int queue_is_empty(Queue *queue)
{
    return queue->length == 0;
}

void queue_free(Queue *queue)
{
    QueueNode *node = queue->head;

    while (node != NULL) {
        QueueNode *next = node->next;
        free(node);
        node = next;
    }

    free(queue);
}

void test_queue_free_1()
{
    Queue *queue = queue_new();
    queue_free(queue);
}

void test_queue_free_2()
{
    Queue *queue = queue_new();
    queue_push(queue, 1);
    queue_free(queue);
}

void test_queue_free_3()
{
    Queue *queue = queue_new();
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_free(queue);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_free_1", test_queue_free_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_free_2", test_queue_free_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_free_3", test_queue_free_3)))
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
