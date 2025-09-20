
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

void test_arraylist_append_1()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
}

void test_arraylist_append_2()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
}

void test_arraylist_append_3()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_append(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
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
    if ((NULL == CU_add_test(pSuite, "test of arraylist_append()", test_arraylist_append_1)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_append()", test_arraylist_append_2)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_append()", test_arraylist_append_3)))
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


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_arraylist_prepend_[NAME]()
### Source code:
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


// THIS IS THE DEFINITION OF THE ARRAYLIST DATA STRUCTURE

typedef void *ArrayListValue;

typedef void (*ArrayListFreeValueFunc)(ArrayListValue value);

typedef struct _ArrayList {
    ArrayListValue *data;
    unsigned int length;
    unsigned int _allocated;
    ArrayListFreeValueFunc _free_value_func;
} ArrayList;

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length);
int arraylist_append(ArrayList *arraylist, ArrayListValue data);
int arraylist_prepend(ArrayList *arraylist, ArrayListValue data);
int arraylist_push(ArrayList *arraylist, ArrayListValue data);
ArrayListValue arraylist_pop(ArrayList *arraylist);
void arraylist_free(ArrayList *arraylist);

// FUNCTION IMPLEMENTATION

int arraylist_prepend(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, 0, data);
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

void test_arraylist_prepend_1()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
}

void test_arraylist_prepend_2()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
}

void test_arraylist_prepend_3()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NOT_NULL_FATAL(arraylist);
    CU_ASSERT_EQUAL(arraylist->length, 0);
    CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
    CU_ASSERT_PTR_NULL(arraylist->data);

    int i;
    for (i = 0; i < 10; i++) {
        CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
        CU_ASSERT_EQUAL(arraylist->length, i + 1);
        CU_ASSERT_EQUAL(arraylist->_allocated, ARRAYLIST_INITIAL_LENGTH);
        CU_ASSERT_PTR_NOT_NULL(arraylist->data);
        CU_ASSERT_EQUAL((intptr_t)arraylist->data[i], i);
    }

    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, (void *)(intptr_t)i), 0);
    CU_ASSERT_EQUAL(arraylist->length, 11);
    CU_ASSERT_EQUAL(arraylist->_allocated, 20);
    CU_ASSERT_PTR_NOT_NULL(arraylist->data);
    CU_ASSERT_EQUAL((intptr_t)arraylist->data[10], i);

    arraylist_free(arraylist);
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
    if ((NULL == CU_add_test(pSuite, "test of arraylist_prepend()", test_arraylist_prepend_1)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_prepend()", test_arraylist_prepend_2)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_prepend()", test_arraylist_prepend_3)))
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


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_arraylist_push_[NAME]()
### Source code:
#include "../../codebase/arraylist.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


// THIS IS THE DEFINITION OF THE ARRAYLIST DATA STRUCTURE

typedef void *ArrayListValue;

typedef void (*ArrayListFreeValueFunc)(ArrayListValue value);

typedef struct _ArrayList {
    ArrayListValue *data;
    unsigned int length;
    unsigned int _allocated;
    ArrayListFreeValueFunc _free_value_func;
} ArrayList;

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length);
int arraylist_append(ArrayList *arraylist, ArrayListValue data);
int arraylist_prepend(ArrayList *arraylist, ArrayListValue data);
int arraylist_push(ArrayList *arraylist, ArrayListValue data);
ArrayListValue arraylist_pop(ArrayList *arraylist);
void arraylist_free(ArrayList *arraylist);

// FUNCTION IMPLEMENTATION

int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, arraylist->length, data);
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL