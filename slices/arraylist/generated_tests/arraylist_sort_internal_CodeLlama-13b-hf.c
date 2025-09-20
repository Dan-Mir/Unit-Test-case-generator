
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

static int compare_int(ArrayListValue a, ArrayListValue b)
{
    return *(int *)a - *(int *)b;
}

static int compare_string(ArrayListValue a, ArrayListValue b)
{
    return strcmp((char *)a, (char *)b);
}

static void test_arraylist_sort_internal_int(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i, data[10] = { 1, 3, 5, 7, 9, 2, 4, 6, 8, 0 };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, &data[i]);
    }

    arraylist_sort_internal(arraylist->data, arraylist->length,
                            (ArrayListValueCompareFunc)compare_int);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_EQUAL(*(int *)arraylist->data[i], i);
    }

    arraylist_free(arraylist);
}

static void test_arraylist_sort_internal_string(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    char *data[10] = { "a", "c", "e", "g", "i", "b", "d", "f", "h", "j" };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, data[i]);
    }

    arraylist_sort_internal(arraylist->data, arraylist->length,
                            (ArrayListValueCompareFunc)compare_string);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_STRING_EQUAL((char *)arraylist->data[i], data[i]);
    }

    arraylist_free(arraylist);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of arraylist_sort_internal() for int",
                             test_arraylist_sort_internal_int)) ||
        (NULL == CU_add_test(pSuite,
                             "test of arraylist_sort_internal() for string",
                             test_arraylist_sort_internal_string))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and Run:

gcc -o test_arraylist_sort_internal test_arraylist_sort_internal.c arraylist.c -lcunit
./test_arraylist_sort_internal

### Output:

[==========] Running 2 tests from 1 test case.
[----------] Global test environment set-up.
[----------] 2 tests from Suite_1
[ RUN      ] Suite_1.test of arraylist_sort_internal() for int
[       OK ] Suite_1.test of arraylist_sort_internal() for int (0 ms)
[ RUN      ] Suite_1.test of arraylist_sort_internal() for string
[       OK ] Suite_1.test of arraylist_sort_internal() for string (0 ms)
[----------] 2 tests from Suite_1 (0 ms total)

[----------] Global test environment tear-down
[==========] 2 tests from 1 test case ran. (0 ms total)
[  PASSED  ] 2 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_arraylist_sort_[NAME]()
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


static int arraylist_sort_internal(ArrayListValue *list_data,
                                   unsigned int list_length,
                                   ArrayListValueCompareFunc compare_func)
{
    ArrayListValue pivot, tmp;
    unsigned int i, left_length, right_length;

    if (list_length <= 1) {
        return 0;
    }

    pivot = list_data[list_length - 1];
    left_length = 0;

    for (i = 0; i < list_length - 1; ++i) {
        if (compare_func(list_data[i], pivot) < 0) {
            swap_with_tmp(list_data[left_length], list_data[i], tmp);
            ++left_length;
        } else {
            // do nothing
        }
    }
    swap_with_tmp(list_data[left_length], list_data[list_length - 1], tmp);
    right_length = list_length - left_length - 1; // 1 for pivot

    if (left_length > 1) {
        arraylist_sort_internal(list_data, left_length, compare_func);
    }

    if (right_length > 1) {
        arraylist_sort_internal(
            &list_data[left_length + 1], right_length, compare_func);
    }

    return 0;
}


int arraylist_sort(ArrayList *arraylist, ArrayListValueCompareFunc compare_func)
{
    if (arraylist->length <= 1) {
        return 0;
    }

    arraylist_sort_internal(arraylist->data, arraylist->length, compare_func);

    return 0;
}

### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

static int compare_int(ArrayListValue a, ArrayListValue b)
{
    return *(int *)a - *(int *)b;
}

static int compare_string(ArrayListValue a, ArrayListValue b)
{
    return strcmp((char *)a, (char *)b);
}

static void test_arraylist_sort_int(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i, data[10] = { 1, 3, 5, 7, 9, 2, 4, 6, 8, 0 };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, &data[i]);
    }

    arraylist_sort(arraylist, (ArrayListValueCompareFunc)compare_int);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_EQUAL(*(int *)arraylist->data[i], i);
    }

    arraylist_free(arraylist);
}

static void test_arraylist_sort_string(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    char *data[10] = { "a", "c", "e", "g", "i", "b", "d", "f", "h", "j" };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, data[i]);
    }

    arraylist_sort(arraylist, (ArrayListValueCompareFunc)compare_string);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_STRING_EQUAL((char *)arraylist->data[i], data[i]);
    }

    arraylist_free(arraylist);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of arraylist_sort() for int",
                             test_arraylist_sort_int)) ||
        (NULL == CU_add_test(pSuite, "test of arraylist_sort() for string",
                             test_arraylist_sort_string))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

### Compile and Run:

gcc -o test_arraylist_sort test_arraylist_sort.c arraylist.c -lcunit
./test_arraylist_sort

### Output:

[==========] Running 2 tests from 1 test case.
[----------] Global test environment set-up.
[----------] 2 tests from Suite_1
[ RUN      ] Suite_1.test of arraylist_sort() for int
[       OK ] Suite_1.test of arraylist_sort() for int (0 ms)
[ RUN      ] Suite_1.test of arraylist_sort() for string
[       OK ] Suite_1.test of arraylist_sort() for string (0 ms)
[----------] 2 tests from Suite_1 (0 ms total)

[----------] Global test environment tear-down
[==========] 2 tests from 1 test case ran. (0 ms total)
[  PASSED  ] 2 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_arraylist_insert_[NAME]()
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


int arraylist_insert(ArrayList *arraylist, unsigned int index,
                     ArrayListValue data)
{
    if (index > arraylist->length) {
        return -1;
    }

    if (arraylist->length == arraylist->_allocated) {
        arraylist->_allocated *= 2;
        arraylist->data =
            realloc(arraylist->data, arraylist->_allocated * sizeof(void *));
        if (arraylist->data == NULL) {
            return -1;
        }
    }

    if (index < arraylist->length) {
        memmove(&arraylist->data[index + 1], &arraylist->data[index],
                (arraylist->length - index) * sizeof(void *));
    }

    arraylist->data[index] = data;
    ++arraylist->length;

    return 0;
}

### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

#define ARRAYLIST_INITIAL_LENGTH 10

static int compare_int(ArrayListValue a, ArrayListValue b)
{
    return *(int *)a - *(int *)b;
}

static int compare_string(ArrayListValue a, ArrayListValue b)
{
    return strcmp((char *)a, (char *)b);
}

static void test_arraylist_insert_int(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i, data[10] = { 1, 3, 5, 7, 9, 2, 4, 6, 8, 0 };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, &data[i]);
    }

    arraylist_insert(arraylist, 5, &data[5]);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_EQUAL(*(int *)arraylist->data[i], data[i]);
    }

    arraylist_free(arraylist);
}

static void test_arraylist_insert_string(void)
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_LENGTH);
    int i;
    char *data[10] = { "a", "c", "e", "g", "i", "b", "d", "f", "h", "j" };

    for (i = 0; i < 10; ++i) {
        arraylist_append(arraylist, data[i]);
    }

    arraylist_insert(arraylist, 5, data[5]);

    for (i = 0; i < 10; ++i) {
        CU_ASSERT_STRING_EQUAL((char *)arraylist->data[i], data[i]);
    }

    arraylist_free(arraylist);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != C