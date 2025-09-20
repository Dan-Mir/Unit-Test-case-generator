
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../codebase/bm.h"

#define MAX_LEN 100

void test_bm_move_by_good_suffixes_1()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 0;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 1);
}

void test_bm_move_by_good_suffixes_2()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 1;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 9);
}

void test_bm_move_by_good_suffixes_3()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 2;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 8);
}

void test_bm_move_by_good_suffixes_4()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 3;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 7);
}

void test_bm_move_by_good_suffixes_5()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 4;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 6);
}

void test_bm_move_by_good_suffixes_6()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 5;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 5);
}

void test_bm_move_by_good_suffixes_7()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 6;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 4);
}

void test_bm_move_by_good_suffixes_8()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 7;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 3);
}

void test_bm_move_by_good_suffixes_9()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 8;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 2);
}

void test_bm_move_by_good_suffixes_10()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 9;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 1);
}

void test_bm_move_by_good_suffixes_11()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 10;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_12()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 11;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_13()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 12;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_14()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 13;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_15()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 14;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_16()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 15;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_17()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 16;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_18()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 17;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_19()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 18;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_20()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 19;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_21()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 20;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_22()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 21;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_23()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 22;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_24()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 23;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_25()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 24;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_26()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 25;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_27()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 26;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_28()
{
    int good_suffixes[MAX_LEN] = {0};
    int len = 10;
    int good_len = 27;
    int ret = bm_move_by_good_suffixes(good_suffixes, len, good_len);
    CU_ASSERT(ret == 0);
}

void test_bm_move_by_good_suffixes_29()
{
    int good_suffixes[MAX_LEN] = {0};
    int len