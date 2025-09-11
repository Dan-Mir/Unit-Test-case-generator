
#include "skip_list_test.h"
#include "skip_list.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

void test_skip_list_print_1()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_2()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_3()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_4()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_5()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_6()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_7()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 7;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_8()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 7;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 8;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_9()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 7;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 8;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 9;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_10()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 7;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 8;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 9;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 10;
    skip_list_insert(list, key, key);
    skip_list_print(list);
    skip_list_destroy(list);
}

void test_skip_list_print_11()
{
    SkipList *list = skip_list_create(skip_list_int_compare, skip_list_int_free, skip_list_int_free);
    int *key = malloc(sizeof(int));
    *key = 1;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 2;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 3;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 4;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 5;
    skip_list_insert(list, key, key);
    key = malloc(sizeof(int));
    *key = 6;
