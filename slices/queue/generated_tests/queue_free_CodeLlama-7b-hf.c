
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

void test_queue_free_null()
{
    queue_free(NULL);
}

void test_queue_free_empty()
{
    Queue *queue = queue_create();
    queue_free(queue);
}

void test_queue_free_one()
{
    Queue *queue = queue_create();
    queue_enqueue(queue, 1);
    queue_free(queue);
}

void test_queue_free_two()
{
    Queue *queue = queue_create();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_free(queue);
}

void test_queue_free_three()
{
    Queue *queue = queue_create();
    queue_enqueue(queue, 1);
    queue_enqueue(queue, 2);
    queue_enqueue(queue, 3);
    queue_free(queue);
}

int main()
{
    CU_pSuite suite = NULL;
    CU_initialize_registry();

    suite = CU_add_suite("queue_free", NULL, NULL);

    CU_add_test(suite, "test_queue_free_null", test_queue_free_null);
    CU_add_test(suite, "test_queue_free_empty", test_queue_free_empty);
    CU_add_test(suite, "test_queue_free_one", test_queue_free_one);
    CU_add_test(suite, "test_queue_free_two", test_queue_free_two);
    CU_add_test(suite, "test_queue_free_three", test_queue_free_three);

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
