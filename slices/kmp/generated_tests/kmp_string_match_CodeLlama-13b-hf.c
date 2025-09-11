#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_kmp_string_match_1()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_2()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_3()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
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
    if ((NULL == CU_add_test(pSuite, "test of kmp_string_match_1", test_kmp_string_match_1)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_2", test_kmp_string_match_2)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_3", test_kmp_string_match_3)))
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
gcc -o test_kmp_string_match test_kmp_string_match.c -lcunit
./test_kmp_string_match


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_kmp_string_match_[NAME]()
### Source code:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}


### Unit Test:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_kmp_string_match_1()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_2()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_3()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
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
    if ((NULL == CU_add_test(pSuite, "test of kmp_string_match_1", test_kmp_string_match_1)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_2", test_kmp_string_match_2)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_3", test_kmp_string_match_3)))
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
gcc -o test_kmp_string_match test_kmp_string_match.c -lcunit
./test_kmp_string_match


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_kmp_string_match_[NAME]()
### Source code:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}


### Unit Test:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_kmp_string_match_1()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_2()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_3()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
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
    if ((NULL == CU_add_test(pSuite, "test of kmp_string_match_1", test_kmp_string_match_1)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_2", test_kmp_string_match_2)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_3", test_kmp_string_match_3)))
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
gcc -o test_kmp_string_match test_kmp_string_match.c -lcunit
./test_kmp_string_match


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_kmp_string_match_[NAME]()
### Source code:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}


### Unit Test:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_kmp_string_match_1()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_2()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_3()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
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
    if ((NULL == CU_add_test(pSuite, "test of kmp_string_match_1", test_kmp_string_match_1)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_2", test_kmp_string_match_2)) ||
        (NULL == CU_add_test(pSuite, "test of kmp_string_match_3", test_kmp_string_match_3)))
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
gcc -o test_kmp_string_match test_kmp_string_match.c -lcunit
./test_kmp_string_match


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_kmp_string_match_[NAME]()
### Source code:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}


### Unit Test:
#include "../../codebase/kmp.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>

int kmp_string_match(const char *text, const char *pattern)
{
    return kmp_text_match(text, strlen(text), pattern, strlen(pattern));
}

void test_kmp_string_match_1()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_2()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
}

void test_kmp_string_match_3()
{
    const char *text = "ABABDABACDABABCABAB";
    const char *pattern = "ABABCABAB";
    int result = kmp_string_match(text, pattern);
    CU_ASSERT(result == 15);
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

