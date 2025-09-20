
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

QueueNode *queuenode_new(QueueValue data)
{
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    if (node == NULL) {
        return NULL;
    }

    node->data = data;
    node->prev = node->next = NULL;
    return node;
}


void test_queue_node_new_null()
{
    QueueNode *node = queuenode_new(NULL);
    CU_ASSERT_PTR_NULL(node);
}

void test_queue_node_new_not_null()
{
    QueueNode *node = queuenode_new(1);
    CU_ASSERT_PTR_NOT_NULL(node);
}

void test_queue_node_new_data()
{
    QueueNode *node = queuenode_new(1);
    CU_ASSERT_EQUAL(node->data, 1);
}

void test_queue_node_new_prev()
{
    QueueNode *node = queuenode_new(1);
    CU_ASSERT_PTR_NULL(node->prev);
}

void test_queue_node_new_next()
{
    QueueNode *node = queuenode_new(1);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all()
{
    QueueNode *node = queuenode_new(1);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 1);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_2()
{
    QueueNode *node = queuenode_new(2);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 2);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_3()
{
    QueueNode *node = queuenode_new(3);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 3);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_4()
{
    QueueNode *node = queuenode_new(4);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 4);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_5()
{
    QueueNode *node = queuenode_new(5);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 5);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_6()
{
    QueueNode *node = queuenode_new(6);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 6);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_7()
{
    QueueNode *node = queuenode_new(7);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 7);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_8()
{
    QueueNode *node = queuenode_new(8);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 8);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_9()
{
    QueueNode *node = queuenode_new(9);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 9);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_10()
{
    QueueNode *node = queuenode_new(10);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 10);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_11()
{
    QueueNode *node = queuenode_new(11);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 11);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_12()
{
    QueueNode *node = queuenode_new(12);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 12);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_13()
{
    QueueNode *node = queuenode_new(13);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 13);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_14()
{
    QueueNode *node = queuenode_new(14);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 14);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_15()
{
    QueueNode *node = queuenode_new(15);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 15);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_16()
{
    QueueNode *node = queuenode_new(16);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 16);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_17()
{
    QueueNode *node = queuenode_new(17);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 17);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_18()
{
    QueueNode *node = queuenode_new(18);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 18);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_19()
{
    QueueNode *node = queuenode_new(19);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 19);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_20()
{
    QueueNode *node = queuenode_new(20);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 20);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_21()
{
    QueueNode *node = queuenode_new(21);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 21);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_22()
{
    QueueNode *node = queuenode_new(22);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 22);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_23()
{
    QueueNode *node = queuenode_new(23);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 23);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_24()
{
    QueueNode *node = queuenode_new(24);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 24);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_25()
{
    QueueNode *node = queuenode_new(25);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 25);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_26()
{
    QueueNode *node = queuenode_new(26);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 26);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_27()
{
    QueueNode *node = queuenode_new(27);
    CU_ASSERT_PTR_NOT_NULL(node);
    CU_ASSERT_EQUAL(node->data, 27);
    CU_ASSERT_PTR_NULL(node->prev);
    CU_ASSERT_PTR_NULL(node->next);
}

void test_queue_node_new_all_28()
{
    QueueNode *node = queuenode_new(28);
    CU_ASSERT_PTR_NOT_NULL(node