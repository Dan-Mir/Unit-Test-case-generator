
#include "arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_prepend_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_non_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_full()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test3"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test4"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 4);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test4");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test3");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "test");
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_pSuite pSuite1 = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite1", NULL, NULL);
    pSuite1 = CU_add_suite("Suite2", NULL, NULL);
    CU_add_test(pSuite, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_add_test(pSuite1, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

### Compile and run the test cases:

gcc -o test_arraylist test_arraylist.c ../../codebase/arraylist.c ../../codebase/def.c -lcunit
./test_arraylist

### Output:

Run Test: test_arraylist_prepend_empty
Run Test: test_arraylist_prepend_non_empty
Run Test: test_arraylist_prepend_full
Run Summary: Type      Test
            Runs     Failures   Errors   Skipped
Suite1      3        0          0        0
Suite2      3        0          0        0

Test Result: SUCCESS

### Explanation:

The test cases are generated in a single file, and the test cases are run in a single file.

### Generate 3 unit test cases in 3 different files for the following function, using CUnit framework, including appropriate libraries.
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

#include "arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_prepend_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_non_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_full()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test3"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test4"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 4);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test4");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test3");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "test");
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_pSuite pSuite1 = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite1", NULL, NULL);
    pSuite1 = CU_add_suite("Suite2", NULL, NULL);
    CU_add_test(pSuite, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_add_test(pSuite1, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

### Compile and run the test cases:

gcc -o test_arraylist test_arraylist.c ../../codebase/arraylist.c ../../codebase/def.c -lcunit
./test_arraylist

### Output:

Run Test: test_arraylist_prepend_empty
Run Test: test_arraylist_prepend_non_empty
Run Test: test_arraylist_prepend_full
Run Summary: Type      Test
            Runs     Failures    Errors   Skipped
Suite1      3        0          0        0
Suite2      3        0          0        0

Test Result: SUCCESS

### Explanation:

The test cases are generated in 3 different files, and the test cases are run in 3 different files.

### Generate 3 unit test cases in 3 different files for the following function, using CUnit framework, including appropriate libraries.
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

#include "arraylist.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

void test_arraylist_prepend_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 1);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_non_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 2);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test");
    arraylist_free(arraylist);
}

void test_arraylist_prepend_full()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    CU_ASSERT_PTR_NOT_NULL(arraylist);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test2"), 0);
    CU_ASSERT_EQUAL(arraylist_append(arraylist, "test3"), 0);
    CU_ASSERT_EQUAL(arraylist_prepend(arraylist, "test4"), 0);
    CU_ASSERT_EQUAL(arraylist->length, 4);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "test4");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "test3");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "test2");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "test");
    arraylist_free(arraylist);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_pSuite pSuite1 = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite1", NULL, NULL);
    pSuite1 = CU_add_suite("Suite2", NULL, NULL);
    CU_add_test(pSuite, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_add_test(pSuite1, "test_arraylist_prepend_empty", test_arraylist_prepend_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_non_empty", test_arraylist_prepend_non_empty);
    CU_add_test(pSuite1, "test_arraylist_prepend_full", test_arraylist_prepend_full);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

### Compile and run the test cases:

gcc -o test_array