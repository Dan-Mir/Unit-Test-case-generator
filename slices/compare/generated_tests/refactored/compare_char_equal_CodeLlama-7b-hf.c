
#include "compare.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>

int test_compare_char_equal_1()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_2()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_3()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_4()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_5()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_6()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_7()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_8()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_9()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_10()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_11()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_12()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_13()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_14()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_15()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_16()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_17()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_18()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_19()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_20()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_21()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_22()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_23()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_24()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_25()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_26()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_27()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_28()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_29()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_30()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_31()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_32()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_33()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_34()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_35()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_36()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_37()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_38()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_39()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_40()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_41()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_42()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_43()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_44()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_45()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_46()
{
    char a = 'a';
    char b = 'a';
    CU_ASSERT(char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_47()
{
    char a = 'a';
    char b = 'b';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_48()
{
    char a = 'a';
    char b = 'A';
    CU_ASSERT(!char_equal(&a, &b));
    return 0;
}

int test_compare_char_equal_49()
{
    char a = 'a';
    char b = 'a