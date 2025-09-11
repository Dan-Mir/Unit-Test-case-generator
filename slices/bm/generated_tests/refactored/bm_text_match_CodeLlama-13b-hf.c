
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/bm.h"

#define MAX_LEN 100

void test_bm_text_match_1()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "def";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_2()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defg";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_3()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defgh";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_4()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_5()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_6()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_7()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_8()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_9()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_10()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_11()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_12()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_13()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_14()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_15()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_16()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_17()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_18()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_19()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_20()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

void test_bm_text_match_21()
{
    char text[] = "abcdefghijklmnopqrstuvwxyz";
    char pattern[] = "defghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrst";
    int index = bm_text_match(text, strlen(text), pattern, strlen(pattern));
    CU_ASSERT(index == 3);
}

int main()
{
    CU_initialize_registry();
    CU_pSuite suite = CU_add_suite("BM Test Suite", 0, 0);
    CU_add_test(suite, "test_bm_text_match_1", test_bm_text_match_1);
    CU_add_test(suite, "test_bm_text_match_2", test_bm_text_match_2);
    CU_add_test(suite, "test_bm_text_match_3", test_bm_text_match_3);
    CU_add_test(suite, "test_bm_text_match_4", test_bm_text_match_4);
    CU_add_test(suite, "test_bm_text_match_5", test_bm_text_match_5);
    CU_add_test(suite, "test_bm_text_match_6", test_bm_text_match_6);
    CU_add_test(suite, "test_bm_text_match_7", test_bm_text_match_7);
    CU_add_test(suite, "test_bm_text_match_8", test_bm_text_match_8);
    CU_add_test(suite, "test_bm_text_match_9", test_bm_text_match_9);
    CU_add_test(suite, "test_bm_text_match_10", test_bm_text_match_10);
    CU_add_test(suite, "test_bm_text_match_11", test_bm_text_match_11);
    CU_add_test(suite, "test_bm_text_match_12", test_bm_text_match_12);
    CU_add_test(suite, "test_bm_text_match_13", test_bm_text_match_13);
    CU_add_test(suite, "test_bm_text_match_14", test_bm_text_match_14);
    CU_add_test(suite, "test_bm_text_match_15", test_bm_text_match_15);
    CU_add_test(suite, "test_bm_text_match_16", test_bm_text_match_16);
    CU_add_test(suite, "test_bm_text_match_17", test_bm_text_match_17);
    CU_add_test(suite, "test_bm_text_match_18", test_bm_text_match_18);
    CU_add_test(suite, "test_bm_text_match_19", test_bm_text_match_19);
    CU_add_test(suite, "test_bm_text_match_20", test_bm_text_match_20);
    CU_add_test(suite, "test_bm_text_match_21", test_bm_text_match_21);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return 0;
}
