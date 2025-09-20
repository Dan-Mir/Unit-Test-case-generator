
#include "arraylist.h"
#include "arraylist_sort_internal.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>


static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_arraylist_sort_internal_1(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "a";
    list_data[1] = (ArrayListValue) "b";
    list_data[2] = (ArrayListValue) "c";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_2(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "c";
    list_data[1] = (ArrayListValue) "b";
    list_data[2] = (ArrayListValue) "a";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_3(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "b";
    list_data[1] = (ArrayListValue) "a";
    list_data[2] = (ArrayListValue) "c";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_4(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "c";
    list_data[1] = (ArrayListValue) "a";
    list_data[2] = (ArrayListValue) "b";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_5(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "b";
    list_data[1] = (ArrayListValue) "c";
    list_data[2] = (ArrayListValue) "a";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_6(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "c";
    list_data[1] = (ArrayListValue) "a";
    list_data[2] = (ArrayListValue) "b";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_7(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "a";
    list_data[1] = (ArrayListValue) "b";
    list_data[2] = (ArrayListValue) "c";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_8(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "a";
    list_data[1] = (ArrayListValue) "c";
    list_data[2] = (ArrayListValue) "b";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_9(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "b";
    list_data[1] = (ArrayListValue) "a";
    list_data[2] = (ArrayListValue) "c";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_10(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "b";
    list_data[1] = (ArrayListValue) "c";
    list_data[2] = (ArrayListValue) "a";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_11(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "c";
    list_data[1] = (ArrayListValue) "b";
    list_data[2] = (ArrayListValue) "a";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_12(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "c";
    list_data[1] = (ArrayListValue) "a";
    list_data[2] = (ArrayListValue) "b";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_13(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "a";
    list_data[1] = (ArrayListValue) "b";
    list_data[2] = (ArrayListValue) "c";
    list_length = 3;
    compare_func = (ArrayListValueCompareFunc) strcmp;

    ret = arraylist_sort_internal(list_data, list_length, compare_func);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[0], "a"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[1], "b"), 0);
    CU_ASSERT_EQUAL(strcmp((char *) list_data[2], "c"), 0);

    free(list_data);
}

static void test_arraylist_sort_internal_14(void)
{
    ArrayListValue *list_data = NULL;
    unsigned int list_length = 0;
    ArrayListValueCompareFunc compare_func = NULL;
    int ret = 0;

    list_data = (ArrayListValue *) malloc(sizeof(ArrayListValue) * 3);
    list_data[0] = (ArrayListValue) "a";
    list_data[1] = (ArrayListValue) "c";
    list_data[2] = (ArrayListValue) "b";
    list_length = 3;
    compare_func = (ArrayListValueCompare