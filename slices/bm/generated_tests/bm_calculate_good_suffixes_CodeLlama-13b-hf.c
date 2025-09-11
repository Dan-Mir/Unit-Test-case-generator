
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/bm.h"

#define TEST_STRING_1 "abcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_2 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_3 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_4 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_5 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_6 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_7 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_8 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_9 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_STRING_10 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"

#define TEST_PATTERN_1 "abcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_2 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_3 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_4 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_5 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_6 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_7 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_8 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_9 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"
#define TEST_PATTERN_10 "abcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyzabcdefghijklmnopqrstuvwxyz"

#define TEST_PATTERN_1_INDEX 0
#define TEST_PATTERN_2_INDEX 0
#define TEST_PATTERN_3_INDEX 0
#define TEST_PATTERN_4_INDEX 0
#define TEST_PATTERN_5_INDEX 0
#define TEST_PATTERN_6_INDEX 0
#define TEST_PATTERN_7_INDEX 0
#define TEST_PATTERN_8_INDEX 0
#define TEST_PATTERN_9_INDEX 0
#define TEST_PATTERN_10_INDEX 0

#define TEST_PATTERN_1_INDEX_NOT_FOUND -1
#define TEST_PATTERN_2_INDEX_NOT_FOUND -1
#define TEST_PATTERN_3_INDEX_NOT_FOUND -1
#define TEST_PATTERN_4_INDEX_NOT_FOUND -1
#define TEST_PATTERN_5_INDEX_NOT_FOUND -1
#define TEST_PATTERN_6_INDEX_NOT_FOUND -1
#define TEST_PATTERN_7_INDEX_NOT_FOUND -1
#define TEST_PATTERN_8_INDEX_NOT_FOUND -1
#define TEST_PATTERN_9_INDEX_NOT_FOUND -1
#define TEST_PATTERN_10_INDEX_NOT_FOUND -1

static void test_bm_calculate_good_suffixes_1(void)
{
    int good_suffixes[100];
    bm_calculate_good_suffixes(TEST_PATTERN_1, strlen(TEST_PATTERN_1), good_suffixes);
    CU_ASSERT_EQUAL(good_suffixes[0], -1);
    CU_ASSERT_EQUAL(good_suffixes[1], 0);
    CU_ASSERT_EQUAL(good_suffixes[2], 0);
    CU_ASSERT_EQUAL(good_suffixes[3], 0);
    CU_ASSERT_EQUAL(good_suffixes[4], 0);
    CU_ASSERT_EQUAL(good_suffixes[5], 0);
    CU_ASSERT_EQUAL(good_suffixes[6], 0);
    CU_ASSERT_EQUAL(good_suffixes[7], 0);
    CU_ASSERT_EQUAL(good_suffixes[8], 0);
    CU_ASSERT_EQUAL(good_suffixes[9], 0);
    CU_ASSERT_EQUAL(good_suffixes[10], 0);
    CU_ASSERT_EQUAL(good_suffixes[11], 0);
    CU_ASSERT_EQUAL(good_suffixes[12], 0);
    CU_ASSERT_EQUAL(good_suffixes[13], 0);
    CU_ASSERT_EQUAL(good_suffixes[14], 0);
    CU_ASSERT_EQUAL(good_suffixes[15], 0);
    CU_ASSERT_EQUAL(good_suffixes[16], 0);
    CU_ASSERT_EQUAL(good_suffixes[17], 0);
    CU_ASSERT_EQUAL(good_suffixes[18], 0);
    CU_ASSERT_EQUAL(good_suffixes[19], 0);
    CU_ASSERT_EQUAL(good_suffixes[20], 0);
    CU_ASSERT_EQUAL(good_suffixes[21], 0);
    CU_ASSERT_EQUAL(good_suffixes[22], 0);
    CU_ASSERT_EQUAL(good_suffixes[23], 0);
    CU_ASSERT_EQUAL(good_suffixes[24], 0);
    CU_ASSERT_EQUAL(good_suffixes[25], 0);
    CU_ASSERT_EQUAL(good_suffixes[26], 0);
    CU_ASSERT_EQUAL(good_suffixes[27], 0);
    CU_ASSERT_EQUAL(good_suffixes[28], 0);
    CU_ASSERT_EQUAL(good_suffixes[29], 0);
    CU_ASSERT_EQUAL(good_suffixes[30], 0);
    CU_ASSERT_EQUAL(good_suffixes[31], 0);
    CU_ASSERT_EQUAL(good_suffixes[32], 0);
    CU_ASSERT_EQUAL(good_suffixes[33], 0);
    CU_ASSERT_EQUAL(good_suffixes[34], 0);
    CU_ASSERT_EQUAL(good_suffixes[35], 0);
    CU_ASSERT_EQUAL(good_suffixes[36], 0);
    CU_ASSERT_EQUAL(good_suffixes[37], 0);
    CU_ASSERT_EQUAL(good_suffixes[38], 0);
    CU_ASSERT_EQUAL(good_suffixes[39], 0);
    CU_ASSERT_EQUAL(good_suffixes[40], 0);
    CU_ASSERT_EQUAL(good_suffixes[41], 0);
    CU_ASSERT_EQUAL(good_suffixes[42], 0);
    CU_ASSERT_EQUAL(good_suffixes[43], 0);
    CU_ASSERT_EQUAL(good_suffixes[44], 0);
    CU_ASSERT_EQUAL(good_suffixes[45], 0);
    CU_ASSERT_EQUAL(good_suffixes[46], 0);
    CU_ASSERT_EQUAL(good_suffixes[47], 0);
    CU_ASSERT_EQUAL(good_suffixes[48], 0);
    CU_ASSERT_EQUAL(good_suffixes[49], 0);
    CU_ASSERT_EQUAL(good_suffixes[50], 0);
    CU_ASSERT_EQUAL(good_suffixes[51], 0);
    CU_ASSERT_EQUAL(good_suffixes[52], 0);
    CU_ASSERT_EQUAL(good_suffixes[53], 0);
    CU_ASSERT_EQUAL(good_suffixes[54], 0);
    CU_ASSERT_EQUAL(good_suffixes[55], 0);
    CU_ASSERT_EQUAL(good_suffixes[56], 0);
    CU_ASSERT_EQUAL(good_suffixes[57], 0);
    CU_ASSERT_EQUAL(good_suffixes[58], 0);
    CU_ASSERT_EQUAL(good_suffixes[59], 0);
    CU_ASSERT_EQUAL(good_suffixes[60], 0);
    CU_ASSERT_EQUAL(good_suffixes[61], 0);
    CU_ASSERT_EQUAL(good_suffixes[62], 0);
    CU_ASSERT_EQUAL(good_suffixes[63], 0);
    CU_ASSERT_EQUAL(good_suffixes[64], 0);
    CU_ASSERT_EQUAL(good_suffixes[65], 0);
    CU_ASSERT_EQUAL(good_suffixes[66], 0);
    CU_ASSERT_EQUAL(good_suffixes[67], 0);
    CU_ASSERT_EQUAL(good_suffixes[68], 0);
    CU_ASSERT_EQUAL(good_suffixes[69], 0);
    CU_ASSERT_EQUAL(good_suffixes[70], 0);
    CU_ASSERT_EQUAL(good_suffixes[71], 0);
    CU_ASSERT_EQUAL(good_suffixes[72], 0);
    CU_ASSERT_EQUAL(good_suffixes[73], 0);
    CU_ASSERT_EQUAL(good_suffixes[74], 0);
    CU_ASSERT_EQUAL(good_suffixes[75], 0);
}
