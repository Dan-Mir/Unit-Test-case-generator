
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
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

Queue *queue_new()
{
    Queue *queue = (Queue *)malloc(sizeof(Queue));
    if (queue == NULL) {
        return NULL;
    }

    queue->head = queue->tail = NULL;
    queue->length = 0;
    return queue;
}

void test_queue_new_empty()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);
    queue_free(queue);
}

void test_queue_new_one()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);
    queue_free(queue);
}

void test_queue_new_two()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2);
    queue_free(queue);
}

void test_queue_new_three()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 3);
    queue_free(queue);
}

void test_queue_new_four()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 4);
    queue_free(queue);
}

void test_queue_new_five()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 5);
    queue_free(queue);
}

void test_queue_new_six()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 6);
    queue_free(queue);
}

void test_queue_new_seven()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 7);
    queue_free(queue);
}

void test_queue_new_eight()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 8);
    queue_free(queue);
}

void test_queue_new_nine()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 9);
    queue_free(queue);
}

void test_queue_new_ten()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    queue_enqueue(queue, 10);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 10);
    queue_free(queue);
}

void test_queue_new_eleven()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    queue_enqueue(queue, 10);
    queue_enqueue(queue, 11);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 11);
    queue_free(queue);
}

void test_queue_new_twelve()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    queue_enqueue(queue, 10);
    queue_enqueue(queue, 11);
    queue_enqueue(queue, 12);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 12);
    queue_free(queue);
}

void test_queue_new_thirteen()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    queue_enqueue(queue, 10);
    queue_enqueue(queue, 11);
    queue_enqueue(queue, 12);
    queue_enqueue(queue, 13);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 13);
    queue_free(queue);
}

void test_queue_new_fourteen()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
    queue_enqueue(queue, 10);
    queue_enqueue(queue, 11);
    queue_enqueue(queue, 12);
    queue_enqueue(queue, 13);
    queue_enqueue(queue, 14);
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 14);
    queue_free(queue);
}

void test_queue_new_fifteen()
{
    Queue *queue = queue_new();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_enqueue(queue, 4);
    queue_enqueue(queue, 5);
    queue_enqueue(queue, 6);
    queue_enqueue(queue, 7);
    queue_enqueue(queue, 8);
    queue_enqueue(queue, 9);
   