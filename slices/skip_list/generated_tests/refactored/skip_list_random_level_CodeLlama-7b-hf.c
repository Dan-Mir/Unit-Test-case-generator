
#include "skip_list_test.h"
#include "skip_list.h"
#include <stdlib.h>
#include <string.h>

static int skip_list_random_level(SkipList *list)
{
    int level = 0;
    while ((rand() & RAND_MAX) < (RAND_MAX / SKIP_LIST_RANDOM_FACTOR)) {
        level++;
        if (level >= SKIP_LIST_MAX_LEVEL)
            break;
    }
    return level;
}

static void test_skip_list_random_level_1()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 1);
}

static void test_skip_list_random_level_2()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 2);
}

static void test_skip_list_random_level_3()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 3);
}

static void test_skip_list_random_level_4()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 4);
}

static void test_skip_list_random_level_5()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 5);
}

static void test_skip_list_random_level_6()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 6);
}

static void test_skip_list_random_level_7()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 7);
}

static void test_skip_list_random_level_8()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 8);
}

static void test_skip_list_random_level_9()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 9);
}

static void test_skip_list_random_level_10()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 10);
}

static void test_skip_list_random_level_11()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 11);
}

static void test_skip_list_random_level_12()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 12);
}

static void test_skip_list_random_level_13()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 13);
}

static void test_skip_list_random_level_14()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 14);
}

static void test_skip_list_random_level_15()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 15);
}

static void test_skip_list_random_level_16()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 16);
}

static void test_skip_list_random_level_17()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 17);
}

static void test_skip_list_random_level_18()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 18);
}

static void test_skip_list_random_level_19()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 19);
}

static void test_skip_list_random_level_20()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 20);
}

static void test_skip_list_random_level_21()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 21);
}

static void test_skip_list_random_level_22()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 22);
}

static void test_skip_list_random_level_23()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 23);
}

static void test_skip_list_random_level_24()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 24);
}

static void test_skip_list_random_level_25()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 25);
}

static void test_skip_list_random_level_26()
{
    SkipList list;
    list.level = 0;
    list.head = NULL;
    list.compare_func = NULL;
    list.free_key_func = NULL;
    list.free_value_func = NULL;
    int level = skip_list_random_level(&list);
    CU_ASSERT_EQUAL(level, 26);
}

static void test_skip_list_random_level_27()
{
