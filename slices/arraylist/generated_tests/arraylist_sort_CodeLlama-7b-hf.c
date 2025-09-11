
#include "arraylist.h"
#include "arraylist_sort.h"
#include "CUnit/Basic.h"
#include <stdlib.h>
#include <string.h>


void test_arraylist_sort_empty()
{
    ArrayList *arraylist = arraylist_new(NULL, 0);
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    arraylist_free(arraylist);
}


void test_arraylist_sort_one()
{
    ArrayList *arraylist = arraylist_new(NULL, 1);
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    arraylist_free(arraylist);
}


void test_arraylist_sort_two()
{
    ArrayList *arraylist = arraylist_new(NULL, 2);
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    arraylist_free(arraylist);
}


void test_arraylist_sort_three()
{
    ArrayList *arraylist = arraylist_new(NULL, 3);
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    arraylist_free(arraylist);
}


void test_arraylist_sort_four()
{
    ArrayList *arraylist = arraylist_new(NULL, 4);
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    arraylist_free(arraylist);
}


void test_arraylist_sort_five()
{
    ArrayList *arraylist = arraylist_new(NULL, 5);
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    arraylist_free(arraylist);
}


void test_arraylist_sort_six()
{
    ArrayList *arraylist = arraylist_new(NULL, 6);
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    arraylist_free(arraylist);
}


void test_arraylist_sort_seven()
{
    ArrayList *arraylist = arraylist_new(NULL, 7);
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    arraylist_free(arraylist);
}


void test_arraylist_sort_eight()
{
    ArrayList *arraylist = arraylist_new(NULL, 8);
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    CU_ASSERT_STRING_EQUAL(arraylist->data[7], "h");
    arraylist_free(arraylist);
}


void test_arraylist_sort_nine()
{
    ArrayList *arraylist = arraylist_new(NULL, 9);
    arraylist_append(arraylist, "i");
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    CU_ASSERT_STRING_EQUAL(arraylist->data[7], "h");
    CU_ASSERT_STRING_EQUAL(arraylist->data[8], "i");
    arraylist_free(arraylist);
}


void test_arraylist_sort_ten()
{
    ArrayList *arraylist = arraylist_new(NULL, 10);
    arraylist_append(arraylist, "j");
    arraylist_append(arraylist, "i");
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    CU_ASSERT_STRING_EQUAL(arraylist->data[7], "h");
    CU_ASSERT_STRING_EQUAL(arraylist->data[8], "i");
    CU_ASSERT_STRING_EQUAL(arraylist->data[9], "j");
    arraylist_free(arraylist);
}


void test_arraylist_sort_eleven()
{
    ArrayList *arraylist = arraylist_new(NULL, 11);
    arraylist_append(arraylist, "k");
    arraylist_append(arraylist, "j");
    arraylist_append(arraylist, "i");
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    CU_ASSERT_STRING_EQUAL(arraylist->data[7], "h");
    CU_ASSERT_STRING_EQUAL(arraylist->data[8], "i");
    CU_ASSERT_STRING_EQUAL(arraylist->data[9], "j");
    CU_ASSERT_STRING_EQUAL(arraylist->data[10], "k");
    arraylist_free(arraylist);
}


void test_arraylist_sort_twelve()
{
    ArrayList *arraylist = arraylist_new(NULL, 12);
    arraylist_append(arraylist, "l");
    arraylist_append(arraylist, "k");
    arraylist_append(arraylist, "j");
    arraylist_append(arraylist, "i");
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "d");
    arraylist_append(arraylist, "c");
    arraylist_append(arraylist, "b");
    arraylist_append(arraylist, "a");
    int result = arraylist_sort(arraylist, NULL);
    CU_ASSERT_EQUAL(result, 0);
    CU_ASSERT_STRING_EQUAL(arraylist->data[0], "a");
    CU_ASSERT_STRING_EQUAL(arraylist->data[1], "b");
    CU_ASSERT_STRING_EQUAL(arraylist->data[2], "c");
    CU_ASSERT_STRING_EQUAL(arraylist->data[3], "d");
    CU_ASSERT_STRING_EQUAL(arraylist->data[4], "e");
    CU_ASSERT_STRING_EQUAL(arraylist->data[5], "f");
    CU_ASSERT_STRING_EQUAL(arraylist->data[6], "g");
    CU_ASSERT_STRING_EQUAL(arraylist->data[7], "h");
    CU_ASSERT_STRING_EQUAL(arraylist->data[8], "i");
    CU_ASSERT_STRING_EQUAL(arraylist->data[9], "j");
    CU_ASSERT_STRING_EQUAL(arraylist->data[10], "k");
    CU_ASSERT_STRING_EQUAL(arraylist->data[11], "l");
    arraylist_free(arraylist);
}


void test_arraylist_sort_thirteen()
{
    ArrayList *arraylist = arraylist_new(NULL, 13);
    arraylist_append(arraylist, "m");
    arraylist_append(arraylist, "l");
    arraylist_append(arraylist, "k");
    arraylist_append(arraylist, "j");
    arraylist_append(arraylist, "i");
    arraylist_append(arraylist, "h");
    arraylist_append(arraylist, "g");
    arraylist_append(arraylist, "f");
    arraylist_append(arraylist, "e");
    arraylist_append(arraylist, "