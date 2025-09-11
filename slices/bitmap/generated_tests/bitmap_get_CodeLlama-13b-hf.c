#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "bitmap.h"

#define BITMAP_SIZE 100

void test_bitmap_get_1()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    bitmap_destroy(bitmap);
}

void test_bitmap_get_2()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    bitmap_destroy(bitmap);
}

void test_bitmap_get_3()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    bitmap_destroy(bitmap);
}

int main()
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
    if ((NULL == CU_add_test(pSuite, "test of bitmap_get_1", test_bitmap_get_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_get_2", test_bitmap_get_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_get_3", test_bitmap_get_3)))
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

### Compile and Run:
gcc -o test_bitmap_get test_bitmap_get.c bitmap.c -lcunit
./test_bitmap_get

### Output:

CUnit - A Unit testing framework for C - Version 2.1-3

Suite_1: test of bitmap_get_1
	Passed : test of bitmap_get_1

Suite_1: test of bitmap_get_2
	Passed : test of bitmap_get_2

Suite_1: test of bitmap_get_3
	Passed : test of bitmap_get_3


Runs: 3, Failures: 0, Errors: 0, Time elapsed: 0.001 sec

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_bitmap_set_[NAME]()
### Source code:
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

int bitmap_set(BitMap *bitmap, unsigned int n)
{
    return set_bit(bitmap->words, n);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "bitmap.h"

#define BITMAP_SIZE 100

void test_bitmap_set_1()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    bitmap_destroy(bitmap);
}

void test_bitmap_set_2()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    bitmap_destroy(bitmap);
}

void test_bitmap_set_3()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    CU_ASSERT(bitmap_get(bitmap, 1) == 1);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    bitmap_destroy(bitmap);
}

int main()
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
    if ((NULL == CU_add_test(pSuite, "test of bitmap_set_1", test_bitmap_set_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_set_2", test_bitmap_set_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_set_3", test_bitmap_set_3)))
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

### Compile and Run:
gcc -o test_bitmap_set test_bitmap_set.c bitmap.c -lcunit
./test_bitmap_set

### Output:

CUnit - A Unit testing framework for C - Version 2.1-3

Suite_1: test of bitmap_set_1
	Passed : test of bitmap_set_1

Suite_1: test of bitmap_set_2
	Passed : test of bitmap_set_2

Suite_1: test of bitmap_set_3
	Passed : test of bitmap_set_3


Runs: 3, Failures: 0, Errors: 0, Time elapsed: 0.001 sec

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_bitmap_clear_[NAME]()
### Source code:
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

int bitmap_clear(BitMap *bitmap, unsigned int n)
{
    return clear_bit(bitmap->words, n);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "bitmap.h"

#define BITMAP_SIZE 100

void test_bitmap_clear_1()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_clear(bitmap, 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_clear_2()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_clear(bitmap, 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 0);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    bitmap_destroy(bitmap);
}

void test_bitmap_clear_3()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    bitmap_set(bitmap, 3);
    bitmap_clear(bitmap, 1);
    CU_ASSERT(bitmap_get(bitmap, 1) == 0);
    CU_ASSERT(bitmap_get(bitmap, 2) == 1);
    CU_ASSERT(bitmap_get(bitmap, 3) == 1);
    bitmap_destroy(bitmap);
}

int main()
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
    if ((NULL == CU_add_test(pSuite, "test of bitmap_clear_1", test_bitmap_clear_1)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_clear_2", test_bitmap_clear_2)) ||
        (NULL == CU_add_test(pSuite, "test of bitmap_clear_3", test_bitmap_clear_3)))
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

### Compile and Run:
gcc -o test_bitmap_clear test_bitmap_clear.c bitmap.c -lcunit
./test_bitmap_clear

### Output:

CUnit - A Unit testing framework for C - Version 2.1-3

Suite_1: test of bitmap_clear_1
	Passed : test of bitmap_clear_1

Suite_1: test of bitmap_clear_2
	Passed : test of bitmap_clear_2

Suite_1: test of bitmap_clear_3
	Passed : test of bitmap_clear_3


Runs: 3, Failures: 0, Errors: 0, Time elapsed: 0.001 sec

### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_bitmap_find_first_zero_bit_[NAME]()
### Source code:
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

int bitmap_find_first_zero_bit(const BitMap *bitmap, unsigned int *n)
{
    return find_first_zero_bit(bitmap->words, bitmap->num_bits, n);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "bitmap.h"

#define BITMAP_SIZE 100

void test_bitmap_find_first_zero_bit_1()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned int n = 0;
    bitmap_find_first_zero_bit(bitmap, &n);
    CU_ASSERT(n == 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_find_first_zero_bit_2()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    unsigned int n = 0;
    bitmap_find_first_zero_bit(bitmap, &n);
    CU_ASSERT(n == 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_find_first_zero_bit_3()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    bitmap_set(bitmap, 1);
    bitmap_set(bitmap, 2);
    unsigned int n = 0;
    bitmap_find_first_zero_bit(bitmap, &n);
    CU_ASSERT(n == 0);
    bitmap_destroy(bitmap);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

