
#include "../../codebase/compare.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

int init_suite1(void)
{
    return 0;
}

int clean_suite1(void)
{
    return 0;
}

void test_compare_int_equal_1(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_2(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_3(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_4(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_5(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_6(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_7(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_8(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_9(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_10(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_11(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_12(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_13(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_14(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_15(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_16(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_17(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_18(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_19(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_20(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_21(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_22(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_23(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_24(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_25(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_26(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_27(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_28(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_29(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_30(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_31(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_32(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_33(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_34(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_35(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_36(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_37(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_38(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_39(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_40(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_41(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_42(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_43(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_44(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_45(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_46(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_47(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_48(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_49(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_50(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_51(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a, &b));
}

void test_compare_int_equal_52(void)
{
    int a = 1;
    int b = 2;
    CU_ASSERT(!int_equal(&a, &b));
}

void test_compare_int_equal_53(void)
{
    int a = 1;
    int b = 1;
    CU_ASSERT(int_equal(&a