
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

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

void queue_push(Queue *queue, QueueValue data)
{
    QueueNode *node = queuenode_new(data);
    if (node == NULL) {
        return;
    }

    if (queue->head == NULL) {
        queue->head = queue->tail = node;
    } else {
        queue->tail->next = node;
        node->prev = queue->tail;
        queue->tail = node;
    }
    queue->length++;
}

QueueValue queue_pop(Queue *queue)
{
    if (queue->head == NULL) {
        return NULL;
    }

    QueueNode *node = queue->head;
    QueueValue data = node->data;
    queue->head = node->next;
    if (queue->head != NULL) {
        queue->head->prev = NULL;
    } else {
        queue->tail = NULL;
    }
    free(node);
    queue->length--;
    return data;
}

QueueValue queue_peek(Queue *queue)
{
    if (queue->head == NULL) {
        return NULL;
    }

    return queue->head->data;
}

int queue_length(Queue *queue)
{
    return queue->length;
}

void queue_print(Queue *queue)
{
    QueueNode *node = queue->head;
    while (node != NULL) {
        printf("%s ", (char *)node->data);
        node = node->next;
    }
    printf("\n");
}

void test_queue_node_new_1()
{
    QueueNode *node = queuenode_new("hello");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "hello");
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
    free(node);
}

void test_queue_node_new_2()
{
    QueueNode *node = queuenode_new("world");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "world");
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
    free(node);
}

void test_queue_node_new_3()
{
    QueueNode *node = queuenode_new("!");
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_STRING_EQUAL(node->data, "!");
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
    free(node);
}

void test_queue_new_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);
    queue_free(queue);
}

void test_queue_push_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_free(queue);
}

void test_queue_push_2()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_push(queue, "world");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2);

    queue_free(queue);
}

void test_queue_push_3()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_push(queue, "world");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2);

    queue_push(queue, "!");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 3);

    queue_free(queue);
}

void test_queue_pop_1()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    QueueValue data = queue_pop(queue);
    CU_ASSERT_PTR_NOT_NULL(data);
    CU_ASSERT_STRING_EQUAL(data, "hello");
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_free(queue);
}

void test_queue_pop_2()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_push(queue, "world");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2);

    QueueValue data = queue_pop(queue);
    CU_ASSERT_PTR_NOT_NULL(data);
    CU_ASSERT_STRING_EQUAL(data, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_free(queue);
}

void test_queue_pop_3()
{
    Queue *queue = queue_new();
    CU_ASSERT_PTR_NOT_NULL(queue);
    CU_ASSERT_PTR_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 0);

    queue_push(queue, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NULL(queue->head->next);
    CU_ASSERT_PTR_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 1);

    queue_push(queue, "world");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2);

    queue_push(queue, "!");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 3);

    QueueValue data = queue_pop(queue);
    CU_ASSERT_PTR_NOT_NULL(data);
    CU_ASSERT_STRING_EQUAL(data, "hello");
    CU_ASSERT_PTR_NOT_NULL(queue->head);
    CU_ASSERT_PTR_NULL(queue->head->prev);
    CU_ASSERT_PTR_NOT_NULL(queue->head->next);
    CU_ASSERT_PTR_NOT_NULL(queue->tail);
    CU_ASSERT_EQUAL(queue->length, 2