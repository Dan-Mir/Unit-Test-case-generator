
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/skip_list.h"

#define MAX_LEVEL 10

static SkipList *skip_list;
static SkipListNode *node;

static void test_skip_list_node_new_1()
{
    int level = 1;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
}

static void test_skip_list_node_new_2()
{
    int level = 2;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
}

static void test_skip_list_node_new_3()
{
    int level = 3;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
}

static void test_skip_list_node_new_4()
{
    int level = 4;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
}

static void test_skip_list_node_new_5()
{
    int level = 5;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
}

static void test_skip_list_node_new_6()
{
    int level = 6;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
}

static void test_skip_list_node_new_7()
{
    int level = 7;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
}

static void test_skip_list_node_new_8()
{
    int level = 8;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
    CU_ASSERT_PTR_NULL(node->next_array[7]);
}

static void test_skip_list_node_new_9()
{
    int level = 9;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
    CU_ASSERT_PTR_NULL(node->next_array[7]);
    CU_ASSERT_PTR_NULL(node->next_array[8]);
}

static void test_skip_list_node_new_10()
{
    int level = 10;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
    CU_ASSERT_PTR_NULL(node->next_array[7]);
    CU_ASSERT_PTR_NULL(node->next_array[8]);
    CU_ASSERT_PTR_NULL(node->next_array[9]);
}

static void test_skip_list_node_new_11()
{
    int level = 11;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
    CU_ASSERT_PTR_NULL(node->next_array[7]);
    CU_ASSERT_PTR_NULL(node->next_array[8]);
    CU_ASSERT_PTR_NULL(node->next_array[9]);
    CU_ASSERT_PTR_NULL(node->next_array[10]);
}

static void test_skip_list_node_new_12()
{
    int level = 12;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array[4]);
    CU_ASSERT_PTR_NULL(node->next_array[5]);
    CU_ASSERT_PTR_NULL(node->next_array[6]);
    CU_ASSERT_PTR_NULL(node->next_array[7]);
    CU_ASSERT_PTR_NULL(node->next_array[8]);
    CU_ASSERT_PTR_NULL(node->next_array[9]);
    CU_ASSERT_PTR_NULL(node->next_array[10]);
    CU_ASSERT_PTR_NULL(node->next_array[11]);
}

static void test_skip_list_node_new_13()
{
    int level = 13;
    SkipListKey key = "key";
    SkipListValue value = "value";

    node = skip_list_node_new(level, key, value);

    CU_ASSERT_STRING_EQUAL(node->key, key);
    CU_ASSERT_STRING_EQUAL(node->value, value);
    CU_ASSERT_PTR_NULL(node->next_array[0]);
    CU_ASSERT_PTR_NULL(node->next_array[1]);
    CU_ASSERT_PTR_NULL(node->next_array[2]);
    CU_ASSERT_PTR_NULL(node->next_array[3]);
    CU_ASSERT_PTR_NULL(node->next_array