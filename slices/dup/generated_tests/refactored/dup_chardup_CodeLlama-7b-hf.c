
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <stdio.h>
#include "../../../codebase/dup.h"
#include "../../../codebase/def.h"

void test_dup_chardup_null()
{
    char *dup = char_dup(NULL);
    CU_ASSERT_PTR_NULL(dup);
}

void test_dup_chardup_a()
{
    char *dup = char_dup('a');
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, 'a');
    free(dup);
}

void test_dup_chardup_b()
{
    char *dup = char_dup('b');
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, 'b');
    free(dup);
}

void test_dup_chardup_c()
{
    char *dup = char_dup('c');
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_EQUAL(*dup, 'c');
    free(dup);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("dup", NULL, NULL);
    CU_add_test(pSuite, "test_dup_chardup_null", test_dup_chardup_null);
    CU_add_test(pSuite, "test_dup_chardup_a", test_dup_chardup_a);
    CU_add_test(pSuite, "test_dup_chardup_b", test_dup_chardup_b);
    CU_add_test(pSuite, "test_dup_chardup_c", test_dup_chardup_c);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <stdio.h>
#include "../../../codebase/dup.h"
#include "../../../codebase/def.h"

void test_dup_strdup_null()
{
    char *dup = str_dup(NULL);
    CU_ASSERT_PTR_NULL(dup);
}

void test_dup_strdup_abc()
{
    char *dup = str_dup("abc");
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abc");
    free(dup);
}

void test_dup_strdup_abcd()
{
    char *dup = str_dup("abcd");
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abcd");
    free(dup);
}

void test_dup_strdup_abcde()
{
    char *dup = str_dup("abcde");
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abcde");
    free(dup);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("dup", NULL, NULL);
    CU_add_test(pSuite, "test_dup_strdup_null", test_dup_strdup_null);
    CU_add_test(pSuite, "test_dup_strdup_abc", test_dup_strdup_abc);
    CU_add_test(pSuite, "test_dup_strdup_abcd", test_dup_strdup_abcd);
    CU_add_test(pSuite, "test_dup_strdup_abcde", test_dup_strdup_abcde);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}

#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdlib.h>
#include <stdio.h>
#include "../../../codebase/dup.h"
#include "../../../codebase/def.h"

void test_dup_strndup_null()
{
    char *dup = str_ndup(NULL, 0);
    CU_ASSERT_PTR_NULL(dup);
}

void test_dup_strndup_abc()
{
    char *dup = str_ndup("abc", 3);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abc");
    free(dup);
}

void test_dup_strndup_abcd()
{
    char *dup = str_ndup("abcd", 4);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abcd");
    free(dup);
}

void test_dup_strndup_abcde()
{
    char *dup = str_ndup("abcde", 5);
    CU_ASSERT_PTR_NOT_NULL(dup);
    CU_ASSERT_STRING_EQUAL(dup, "abcde");
    free(dup);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("dup", NULL, NULL);
    CU_add_test(pSuite, "test_dup_strndup_null", test_dup_strndup_null);
    CU_add_test(pSuite, "test_dup_strndup_abc", test_dup_strndup_abc);
    CU_add_test(pSuite, "test_dup_strndup_abcd", test_dup_strndup_abcd);
    CU_add_test(pSuite, "test_dup_strndup_abcde", test_dup_strndup_abcde);
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
