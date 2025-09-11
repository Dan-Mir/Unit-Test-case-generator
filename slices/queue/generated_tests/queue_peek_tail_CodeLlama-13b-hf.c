#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

Queue *queue;

void test_queue_peek_tail_empty()
{
    CU_ASSERT_EQUAL(queue_peek_tail(queue), QUEUE_NULL);
}

void test_queue_peek_tail_one_element()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue_peek_tail(queue), 1);
}

void test_queue_peek_tail_two_elements()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT_EQUAL(queue_peek_tail(queue), 2);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_peek_tail()", test_queue_peek_tail_empty)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek_tail()", test_queue_peek_tail_one_element)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek_tail()", test_queue_peek_tail_two_elements)))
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


### Compile and run:
gcc -o test_queue_peek_tail test_queue_peek_tail.c -lcunit
./test_queue_peek_tail


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_queue_pop_[NAME]()
### Source code:
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

QueueValue queue_pop(Queue *queue)
{
    QueueValue data;
    QueueNode *node;

    if (queue->length == 0) {
        return QUEUE_NULL;
    } else {
        node = queue->head;
        data = node->data;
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
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

Queue *queue;

void test_queue_pop_empty()
{
    CU_ASSERT_EQUAL(queue_pop(queue), QUEUE_NULL);
}

void test_queue_pop_one_element()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue_pop(queue), 1);
}

void test_queue_pop_two_elements()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT_EQUAL(queue_pop(queue), 1);
    CU_ASSERT_EQUAL(queue_pop(queue), 2);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_empty)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_one_element)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_two_elements)))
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


### Compile and run:
gcc -o test_queue_pop test_queue_pop.c -lcunit
./test_queue_pop


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_queue_push_[NAME]()
### Source code:
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

void queue_push(Queue *queue, QueueValue data)
{
    QueueNode *node = (QueueNode *)malloc(sizeof(QueueNode));
    node->data = data;
    node->prev = NULL;
    node->next = NULL;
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


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

Queue *queue;

void test_queue_push_empty()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue->length, 1);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 1);
}

void test_queue_push_one_element()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT_EQUAL(queue->length, 2);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 2);
}

void test_queue_push_two_elements()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_push(queue, 3);
    CU_ASSERT_EQUAL(queue->length, 3);
    CU_ASSERT_EQUAL(queue->head->data, 1);
    CU_ASSERT_EQUAL(queue->tail->data, 3);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_empty)) ||
        (NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_one_element)) ||
        (NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_two_elements)))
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


### Compile and run:
gcc -o test_queue_push test_queue_push.c -lcunit
./test_queue_push


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_queue_peek_head_[NAME]()
### Source code:
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

QueueValue queue_peek_head(const Queue *queue)
{
    if (queue->length == 0) {
        return QUEUE_NULL;
    } else {
        return queue->head->data;
    }
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

Queue *queue;

void test_queue_peek_head_empty()
{
    CU_ASSERT_EQUAL(queue_peek_head(queue), QUEUE_NULL);
}

void test_queue_peek_head_one_element()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue_peek_head(queue), 1);
}

void test_queue_peek_head_two_elements()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT_EQUAL(queue_peek_head(queue), 1);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of queue_peek_head()", test_queue_peek_head_empty)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek_head()", test_queue_peek_head_one_element)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek_head()", test_queue_peek_head_two_elements)))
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


### Compile and run:
gcc -o test_queue_peek_head test_queue_peek_head.c -lcunit
./test_queue_peek_head


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_queue_is_empty_[NAME]()
### Source code:
#include "../../codebase/queue.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../codebase/queue.h"
#include "../codebase/def.h"

Queue *queue;

void test_queue_is_empty_empty()
{
    CU_ASSERT_EQUAL(queue_is_empty(queue), 1);
}

void test_queue_is_empty_one_element()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue_is_empty(queue), 0);
}

void test_queue_is_empty_two_elements()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT_EQUAL(queue_is_empty(queue), 0);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry