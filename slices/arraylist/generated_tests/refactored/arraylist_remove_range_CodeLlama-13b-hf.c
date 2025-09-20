
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "arraylist.h"

void test_arraylist_remove_range_1()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 0, 10);
    CU_ASSERT(arraylist->length == 0);
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_2()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 0, 5);
    CU_ASSERT(arraylist->length == 5);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == 5 + i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_3()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 5);
    CU_ASSERT(arraylist->length == 5);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_4()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 0);
    CU_ASSERT(arraylist->length == 10);
    for (i = 0; i < 10; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_5()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 10);
    CU_ASSERT(arraylist->length == 5);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_6()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 1);
    CU_ASSERT(arraylist->length == 9);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    for (i = 5; i < 9; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i + 2);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_7()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 2);
    CU_ASSERT(arraylist->length == 8);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    for (i = 5; i < 8; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i + 3);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_8()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 3);
    CU_ASSERT(arraylist->length == 7);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    for (i = 5; i < 7; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i + 4);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_9()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 4);
    CU_ASSERT(arraylist->length == 6);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    for (i = 5; i < 6; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i + 5);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_10()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 5);
    CU_ASSERT(arraylist->length == 5);
    for (i = 0; i < 5; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_11()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 6);
    CU_ASSERT(arraylist->length == 4);
    for (i = 0; i < 4; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_12()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 7);
    CU_ASSERT(arraylist->length == 3);
    for (i = 0; i < 3; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_13()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 8);
    CU_ASSERT(arraylist->length == 2);
    for (i = 0; i < 2; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_arraylist_remove_range_14()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    int i;
    for (i = 0; i < 10; i++) {
        arraylist_append(arraylist, (ArrayListValue) (intptr_t) i);
    }
    arraylist_remove_range(arraylist, 5, 9);
    CU_ASSERT(arraylist->length == 1);
    for (i = 0; i < 1; i++) {
        CU_ASSERT((intptr_t) arraylist->data[i] == i);
    }
    arraylist_free(arraylist);
}

void test_array