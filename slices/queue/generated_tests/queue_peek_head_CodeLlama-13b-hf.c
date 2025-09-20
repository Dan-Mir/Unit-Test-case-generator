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

void test_queue_peek_head_not_empty()
{
    queue_push(queue, 1);
    CU_ASSERT_EQUAL(queue_peek_head(queue), 1);
}

void test_queue_peek_head_not_empty_multiple()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_push(queue, 3);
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
        (NULL == CU_add_test(pSuite, "test of queue_peek_head()", test_queue_peek_head_not_empty)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek_head()", test_queue_peek_head_not_empty_multiple)))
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

### Output:

CUnit - A Unit testing framework for C - Version 2.1-3

Suite_1: 
	test of queue_peek_head() ...																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																																					