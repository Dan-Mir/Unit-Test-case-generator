#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../list.h"

#define LENGTH 10

typedef struct _TestData {
    int a;
    char *b;
} TestData;

int test_data_equal(ListValue a, ListValue b)
{
    TestData *data_a = (TestData *)a;
    TestData *data_b = (TestData *)b;
    return data_a->a == data_b->a && strcmp(data_a->b, data_b->b) == 0;
}

void test_list_remove_data_1()
{
    List *list = list_create();
    CU_ASSERT(list != NULL);

    TestData data_1 = {1, "1"};
    TestData data_2 = {2, "2"};
    TestData data_3 = {3, "3"};
    TestData data_4 = {4, "4"};
    TestData data_5 = {5, "5"};
    TestData data_6 = {6, "6"};
    TestData data_7 = {7, "7"};
    TestData data_8 = {8, "8"};
    TestData data_9 = {9, "9"};
    TestData data_10 = {10, "10"};

    list_append(list, (ListValue)&data_1);
    list_append(list, (ListValue)&data_2);
    list_append(list, (ListValue)&data_3);
    list_append(list, (ListValue)&data_4);
    list_append(list, (ListValue)&data_5);
    list_append(list, (ListValue)&data_6);
    list_append(list, (ListValue)&data_7);
    list_append(list, (ListValue)&data_8);
    list_append(list, (ListValue)&data_9);
    list_append(list, (ListValue)&data_10);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == 0);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == -1);

    list_destroy(list);
}

void test_list_remove_data_2()
{
    List *list = list_create();
    CU_ASSERT(list != NULL);

    TestData data_1 = {1, "1"};
    TestData data_2 = {2, "2"};
    TestData data_3 = {3, "3"};
    TestData data_4 = {4, "4"};
    TestData data_5 = {5, "5"};
    TestData data_6 = {6, "6"};
    TestData data_7 = {7, "7"};
    TestData data_8 = {8, "8"};
    TestData data_9 = {9, "9"};
    TestData data_10 = {10, "10"};

    list_append(list, (ListValue)&data_1);
    list_append(list, (ListValue)&data_2);
    list_append(list, (ListValue)&data_3);
    list_append(list, (ListValue)&data_4);
    list_append(list, (ListValue)&data_5);
    list_append(list, (ListValue)&data_6);
    list_append(list, (ListValue)&data_7);
    list_append(list, (ListValue)&data_8);
    list_append(list, (ListValue)&data_9);
    list_append(list, (ListValue)&data_10);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == 0);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == -1);

    list_destroy(list);
}

void test_list_remove_data_3()
{
    List *list = list_create();
    CU_ASSERT(list != NULL);

    TestData data_1 = {1, "1"};
    TestData data_2 = {2, "2"};
    TestData data_3 = {3, "3"};
    TestData data_4 = {4, "4"};
    TestData data_5 = {5, "5"};
    TestData data_6 = {6, "6"};
    TestData data_7 = {7, "7"};
    TestData data_8 = {8, "8"};
    TestData data_9 = {9, "9"};
    TestData data_10 = {10, "10"};

    list_append(list, (ListValue)&data_1);
    list_append(list, (ListValue)&data_2);
    list_append(list, (ListValue)&data_3);
    list_append(list, (ListValue)&data_4);
    list_append(list, (ListValue)&data_5);
    list_append(list, (ListValue)&data_6);
    list_append(list, (ListValue)&data_7);
    list_append(list, (ListValue)&data_8);
    list_append(list, (ListValue)&data_9);
    list_append(list, (ListValue)&data_10);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == 0);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == -1);

    list_destroy(list);
}

void test_list_remove_data_4()
{
    List *list = list_create();
    CU_ASSERT(list != NULL);

    TestData data_1 = {1, "1"};
    TestData data_2 = {2, "2"};
    TestData data_3 = {3, "3"};
    TestData data_4 = {4, "4"};
    TestData data_5 = {5, "5"};
    TestData data_6 = {6, "6"};
    TestData data_7 = {7, "7"};
    TestData data_8 = {8, "8"};
    TestData data_9 = {9, "9"};
    TestData data_10 = {10, "10"};

    list_append(list, (ListValue)&data_1);
    list_append(list, (ListValue)&data_2);
    list_append(list, (ListValue)&data_3);
    list_append(list, (ListValue)&data_4);
    list_append(list, (ListValue)&data_5);
    list_append(list, (ListValue)&data_6);
    list_append(list, (ListValue)&data_7);
    list_append(list, (ListValue)&data_8);
    list_append(list, (ListValue)&data_9);
    list_append(list, (ListValue)&data_10);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_1) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_9) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_4) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_8) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_3) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_7) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_6) == 0);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_2) == 0);

    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_5) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal, (ListValue)&data_10) == -1);
    CU_ASSERT(list_remove_data(list, test_data_equal