
#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_arraylist_enlarge_empty(void)
{
    ArrayList arraylist;
    int ret;

    arraylist_init(&arraylist, 10);
    ret = arraylist_enlarge(&arraylist);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist._allocated, 20);
    CU_ASSERT_EQUAL(arraylist.length, 0);
    CU_ASSERT_EQUAL(arraylist.data, arraylist._data);
    arraylist_destroy(&arraylist);
}

static void test_arraylist_enlarge_full(void)
{
    ArrayList arraylist;
    int ret;

    arraylist_init(&arraylist, 10);
    arraylist_append(&arraylist, 1);
    arraylist_append(&arraylist, 2);
    arraylist_append(&arraylist, 3);
    arraylist_append(&arraylist, 4);
    arraylist_append(&arraylist, 5);
    arraylist_append(&arraylist, 6);
    arraylist_append(&arraylist, 7);
    arraylist_append(&arraylist, 8);
    arraylist_append(&arraylist, 9);
    arraylist_append(&arraylist, 10);
    ret = arraylist_enlarge(&arraylist);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist._allocated, 20);
    CU_ASSERT_EQUAL(arraylist.length, 10);
    CU_ASSERT_EQUAL(arraylist.data, arraylist._data);
    arraylist_destroy(&arraylist);
}

static void test_arraylist_enlarge_half_full(void)
{
    ArrayList arraylist;
    int ret;

    arraylist_init(&arraylist, 10);
    arraylist_append(&arraylist, 1);
    arraylist_append(&arraylist, 2);
    arraylist_append(&arraylist, 3);
    arraylist_append(&arraylist, 4);
    arraylist_append(&arraylist, 5);
    arraylist_append(&arraylist, 6);
    arraylist_append(&arraylist, 7);
    arraylist_append(&arraylist, 8);
    arraylist_append(&arraylist, 9);
    ret = arraylist_enlarge(&arraylist);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist._allocated, 20);
    CU_ASSERT_EQUAL(arraylist.length, 10);
    CU_ASSERT_EQUAL(arraylist.data, arraylist._data);
    arraylist_destroy(&arraylist);
}

static void test_arraylist_enlarge_half_full_2(void)
{
    ArrayList arraylist;
    int ret;

    arraylist_init(&arraylist, 10);
    arraylist_append(&arraylist, 1);
    arraylist_append(&arraylist, 2);
    arraylist_append(&arraylist, 3);
    arraylist_append(&arraylist, 4);
    arraylist_append(&arraylist, 5);
    arraylist_append(&arraylist, 6);
    arraylist_append(&arraylist, 7);
    arraylist_append(&arraylist, 8);
    arraylist_append(&arraylist, 9);
    arraylist_append(&arraylist, 10);
    arraylist_append(&arraylist, 11);
    arraylist_append(&arraylist, 12);
    arraylist_append(&arraylist, 13);
    arraylist_append(&arraylist, 14);
    arraylist_append(&arraylist, 15);
    arraylist_append(&arraylist, 16);
    arraylist_append(&arraylist, 17);
    arraylist_append(&arraylist, 18);
    arraylist_append(&arraylist, 19);
    arraylist_append(&arraylist, 20);
    ret = arraylist_enlarge(&arraylist);
    CU_ASSERT_EQUAL(ret, 0);
    CU_ASSERT_EQUAL(arraylist._allocated, 20);
    CU_ASSERT_EQUAL(arraylist.length, 20);
    CU_ASSERT_EQUAL(arraylist.data, arraylist._data);
    arraylist_destroy(&arraylist);
}

static void test_arraylist_enlarge_half_full_3(void)
{
    ArrayList arraylist;
    int ret;

    arraylist_init(&arraylist, 10);
    arraylist_append(&arraylist, 1);
    arraylist_append(&arraylist, 2);
    arraylist_append(&arraylist, 3);
    arraylist_append(&arraylist, 4);
    arraylist_append(&arraylist, 5);
    arraylist_append(&arraylist, 6);
    arraylist_append(&arraylist, 7);
    arraylist_append(&arraylist, 8);
    arraylist_append(&arraylist, 9);
    arraylist_append(&arraylist, 10);
    arraylist_append(&arraylist, 11);
    arraylist_append(&arraylist, 12);
    arraylist_append(&arraylist, 13);
    arraylist_append(&arraylist, 14);
    arraylist_append(&arraylist, 15);
    arraylist_append(&arraylist, 16);
    arraylist_append(&arraylist, 17);
    arraylist_append(&arraylist, 18);
    arraylist_append(&arraylist, 19);
    arraylist_append(&arraylist, 20);
    arraylist_append(&arraylist, 21);
    arraylist_append(&arraylist, 22);
    arraylist_append(&arraylist, 23);
    arraylist_append(&arraylist, 24);
    arraylist_append(&arraylist, 25);
    arraylist_append(&arraylist, 26);
    arraylist_append(&arraylist, 27);
    arraylist_append(&arraylist, 28);
    arraylist_append(&arraylist, 29);
    arraylist_append(&arraylist, 30);
    arraylist_append(&arraylist, 31);
    arraylist_append(&arraylist, 32);
    arraylist_append(&arraylist, 33);
    arraylist_append(&arraylist, 34);
    arraylist_append(&arraylist, 35);
    arraylist_append(&arraylist, 36);
    arraylist_append(&arraylist, 37);
    arraylist_append(&arraylist, 38);
    arraylist_append(&arraylist, 39);
    arraylist_append(&arraylist, 40);
    arraylist_append(&arraylist, 41);
    arraylist_append(&arraylist, 42);
    arraylist_append(&arraylist, 43);
    arraylist_append(&arraylist, 44);
    arraylist_append(&arraylist, 45);
    arraylist_append(&arraylist, 46);
    arraylist_append(&arraylist, 47);
    arraylist_append(&arraylist, 48);
    arraylist_append(&arraylist, 49);
    arraylist_append(&arraylist, 50);
    arraylist_append(&arraylist, 51);
    arraylist_append(&arraylist, 52);
    arraylist_append(&arraylist, 53);
    arraylist_append(&arraylist, 54);
    arraylist_append(&arraylist, 55);
    arraylist_append(&arraylist, 56);
    arraylist_append(&arraylist, 57);
    arraylist_append(&arraylist, 58);
    arraylist_append(&arraylist, 59);
    arraylist_append(&arraylist, 60);
    arraylist_append(&arraylist, 61);
    arraylist_append(&arraylist, 62);
    arraylist_append(&arraylist, 63);
    arraylist_append(&arraylist, 64);
    arraylist_append(&arraylist, 65);
    arraylist_append(&arraylist, 66);
    arraylist_append(&arraylist, 67);
    arraylist_append(&arraylist, 68);
    arraylist_append(&arraylist, 69);
    arraylist_append(&arraylist, 70);
    arraylist_append(&arraylist, 71);
    arraylist_append(&arraylist, 72);
    arraylist_append(&arraylist, 73);
    arraylist_append(&arraylist, 74);
    arraylist_append(&arraylist, 75);
    arraylist_append(&arraylist, 76);
    arraylist_append(&arraylist, 77);
    arraylist_append(&arraylist, 78);
    arraylist_append(&arraylist, 79);
    arraylist_append(&arraylist, 80);
    arraylist_append(&arraylist, 81);
    arraylist_append(&arraylist, 82);
    arraylist_append(&arraylist, 83);
    arraylist_append(&arraylist, 84);
    arraylist_append(&arraylist, 85);
    arraylist_append(&arraylist, 86);
    arraylist_append(&arraylist, 87);
    arraylist_append(&arraylist, 88);
    arraylist_append(&arraylist, 89);
    arraylist_append(&arraylist, 90);
    arraylist_append(&arraylist, 91);
    arraylist_append(&arraylist, 92);
    arraylist_append(&arraylist, 93);
    arraylist_append(&arraylist, 94);
    arraylist_append(&arraylist, 95);
    arraylist_append(&arraylist, 96);
    arraylist_append(&arraylist, 97);
    arraylist_append(&