
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/arraylist.h"

#define ARRAYLIST_INITIAL_SIZE 10

void test_arraylist_insert_01()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 5, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[5] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_02()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 0, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[0] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_03()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 10, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[10] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_04()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 11, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[11] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_05()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 12, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[12] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_06()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 13, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[13] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_07()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 14, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[14] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_08()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 15, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[15] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_09()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 16, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[16] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_10()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 17, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[17] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_11()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 18, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[18] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_12()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 19, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[19] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_13()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 20, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[20] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_14()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 21, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[21] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_15()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 22, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[22] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_16()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 23, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[23] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_17()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 24, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[24] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_18()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 25, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[25] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_19()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
    }
    arraylist_insert(arraylist, 26, (ArrayListValue)100);
    CU_ASSERT(arraylist->data[26] == 100);
    arraylist_free(arraylist);
}

void test_arraylist_insert_20()
{
    ArrayList *arraylist = arraylist_new(NULL, ARRAYLIST_INITIAL_SIZE);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue)i);
   