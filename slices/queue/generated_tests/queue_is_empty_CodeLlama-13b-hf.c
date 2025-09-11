
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue;

void test_queue_is_empty_1()
{
    CU_ASSERT(queue_is_empty(queue) == 1);
}

void test_queue_is_empty_2()
{
    queue_push(queue, 1);
    CU_ASSERT(queue_is_empty(queue) == 0);
}

void test_queue_is_empty_3()
{
    queue_push(queue, 1);
    queue_pop(queue);
    CU_ASSERT(queue_is_empty(queue) == 1);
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
    if ((NULL == CU_add_test(pSuite, "test of queue_is_empty()", test_queue_is_empty_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_is_empty()", test_queue_is_empty_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_is_empty()", test_queue_is_empty_3)))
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

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue;

void test_queue_push_1()
{
    queue_push(queue, 1);
    CU_ASSERT(queue->length == 1);
}

void test_queue_push_2()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT(queue->length == 2);
}

void test_queue_push_3()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_push(queue, 3);
    CU_ASSERT(queue->length == 3);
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
    if ((NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_push()", test_queue_push_3)))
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

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue;

void test_queue_pop_1()
{
    queue_push(queue, 1);
    CU_ASSERT(queue_pop(queue) == 1);
}

void test_queue_pop_2()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT(queue_pop(queue) == 1);
}

void test_queue_pop_3()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_push(queue, 3);
    CU_ASSERT(queue_pop(queue) == 1);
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
    if ((NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_pop()", test_queue_pop_3)))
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

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue;

void test_queue_peek_1()
{
    queue_push(queue, 1);
    CU_ASSERT(queue_peek(queue) == 1);
}

void test_queue_peek_2()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT(queue_peek(queue) == 1);
}

void test_queue_peek_3()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    queue_push(queue, 3);
    CU_ASSERT(queue_peek(queue) == 1);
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
    if ((NULL == CU_add_test(pSuite, "test of queue_peek()", test_queue_peek_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek()", test_queue_peek_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_peek()", test_queue_peek_3)))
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

#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"

Queue *queue;

void test_queue_length_1()
{
    CU_ASSERT(queue_length(queue) == 0);
}

void test_queue_length_2()
{
    queue_push(queue, 1);
    CU_ASSERT(queue_length(queue) == 1);
}

void test_queue_length_3()
{
    queue_push(queue, 1);
    queue_push(queue, 2);
    CU_ASSERT(queue_length(queue) == 2);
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
    if ((NULL == CU_add_test(pSuite, "test of queue_length()", test_queue_length_1)) ||
        (NULL == CU_add_test(pSuite, "test of queue_length()", test_queue_length_2)) ||
        (NULL == CU_add_test(pSuite, "test of queue_length()", test_queue_length_3)))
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
