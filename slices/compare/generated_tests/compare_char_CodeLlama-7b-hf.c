
#include "../../../codebase/compare.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

int init_suite(void)
{
    return 0;
}

int clean_suite(void)
{
    return 0;
}

void test_compare_char_equal(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = &value1;
    char *address2 = &value2;

    CU_ASSERT(char_equal(address1, address2) == 1);
}

void test_compare_char_not_equal(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = &value1;
    char *address2 = &value2;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = &value1;
    char *address2 = &value2;

    CU_ASSERT(char_compare(address1, address2) == -1);
}

void test_compare_char_greater_than(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = &value1;
    char *address2 = &value2;

    CU_ASSERT(char_compare(address1, address2) == 1);
}

void test_compare_char_equal_null_pointer(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = &value2;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = &value2;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = &value2;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = &value2;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_2(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = &value1;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_2(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = &value1;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_2(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = &value1;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_2(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = &value1;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_3(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_3(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_3(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_3(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_4(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_4(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_4(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_4(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_5(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_5(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_5(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_5(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_6(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_6(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_6(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_6(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_equal_null_pointer_7(void)
{
    char value1 = 'a';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_not_equal_null_pointer_7(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_equal(address1, address2) == 0);
}

void test_compare_char_less_than_null_pointer_7(void)
{
    char value1 = 'a';
    char value2 = 'b';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT(char_compare(address1, address2) == 0);
}

void test_compare_char_greater_than_null_pointer_7(void)
{
    char value1 = 'b';
    char value2 = 'a';
    char *address1 = NULL;
    char *address2 = NULL;

    CU_ASSERT