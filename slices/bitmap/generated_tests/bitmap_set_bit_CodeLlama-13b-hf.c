
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/bitmap.h"

#define BITMAP_SIZE 100

void test_bitmap_set_bit_1()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * BITMAP_SIZE);
    bitmap->num_bits = BITMAP_SIZE;
    bitmap->num_words = BITMAP_SIZE;
    memset(bitmap->words, 0, sizeof(word_t) * BITMAP_SIZE);

    set_bit(bitmap->words, 0);
    CU_ASSERT(bitmap->words[0] == 1);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    CU_ASSERT(bitmap->words[8] == 0);
    CU_ASSERT(bitmap->words[9] == 0);
    CU_ASSERT(bitmap->words[10] == 0);
    CU_ASSERT(bitmap->words[11] == 0);
    CU_ASSERT(bitmap->words[12] == 0);
    CU_ASSERT(bitmap->words[13] == 0);
    CU_ASSERT(bitmap->words[14] == 0);
    CU_ASSERT(bitmap->words[15] == 0);
    CU_ASSERT(bitmap->words[16] == 0);
    CU_ASSERT(bitmap->words[17] == 0);
    CU_ASSERT(bitmap->words[18] == 0);
    CU_ASSERT(bitmap->words[19] == 0);
    CU_ASSERT(bitmap->words[20] == 0);
    CU_ASSERT(bitmap->words[21] == 0);
    CU_ASSERT(bitmap->words[22] == 0);
    CU_ASSERT(bitmap->words[23] == 0);
    CU_ASSERT(bitmap->words[24] == 0);
    CU_ASSERT(bitmap->words[25] == 0);
    CU_ASSERT(bitmap->words[26] == 0);
    CU_ASSERT(bitmap->words[27] == 0);
    CU_ASSERT(bitmap->words[28] == 0);
    CU_ASSERT(bitmap->words[29] == 0);
    CU_ASSERT(bitmap->words[30] == 0);
    CU_ASSERT(bitmap->words[31] == 0);
    CU_ASSERT(bitmap->words[32] == 0);
    CU_ASSERT(bitmap->words[33] == 0);
    CU_ASSERT(bitmap->words[34] == 0);
    CU_ASSERT(bitmap->words[35] == 0);
    CU_ASSERT(bitmap->words[36] == 0);
    CU_ASSERT(bitmap->words[37] == 0);
    CU_ASSERT(bitmap->words[38] == 0);
    CU_ASSERT(bitmap->words[39] == 0);
    CU_ASSERT(bitmap->words[40] == 0);
    CU_ASSERT(bitmap->words[41] == 0);
    CU_ASSERT(bitmap->words[42] == 0);
    CU_ASSERT(bitmap->words[43] == 0);
    CU_ASSERT(bitmap->words[44] == 0);
    CU_ASSERT(bitmap->words[45] == 0);
    CU_ASSERT(bitmap->words[46] == 0);
    CU_ASSERT(bitmap->words[47] == 0);
    CU_ASSERT(bitmap->words[48] == 0);
    CU_ASSERT(bitmap->words[49] == 0);
    CU_ASSERT(bitmap->words[50] == 0);
    CU_ASSERT(bitmap->words[51] == 0);
    CU_ASSERT(bitmap->words[52] == 0);
    CU_ASSERT(bitmap->words[53] == 0);
    CU_ASSERT(bitmap->words[54] == 0);
    CU_ASSERT(bitmap->words[55] == 0);
    CU_ASSERT(bitmap->words[56] == 0);
    CU_ASSERT(bitmap->words[57] == 0);
    CU_ASSERT(bitmap->words[58] == 0);
    CU_ASSERT(bitmap->words[59] == 0);
    CU_ASSERT(bitmap->words[60] == 0);
    CU_ASSERT(bitmap->words[61] == 0);
    CU_ASSERT(bitmap->words[62] == 0);
    CU_ASSERT(bitmap->words[63] == 0);
    CU_ASSERT(bitmap->words[64] == 0);
    CU_ASSERT(bitmap->words[65] == 0);
    CU_ASSERT(bitmap->words[66] == 0);
    CU_ASSERT(bitmap->words[67] == 0);
    CU_ASSERT(bitmap->words[68] == 0);
    CU_ASSERT(bitmap->words[69] == 0);
    CU_ASSERT(bitmap->words[70] == 0);
    CU_ASSERT(bitmap->words[71] == 0);
    CU_ASSERT(bitmap->words[72] == 0);
    CU_ASSERT(bitmap->words[73] == 0);
    CU_ASSERT(bitmap->words[74] == 0);
    CU_ASSERT(bitmap->words[75] == 0);
    CU_ASSERT(bitmap->words[76] == 0);
    CU_ASSERT(bitmap->words[77] == 0);
    CU_ASSERT(bitmap->words[78] == 0);
    CU_ASSERT(bitmap->words[79] == 0);
    CU_ASSERT(bitmap->words[80] == 0);
    CU_ASSERT(bitmap->words[81] == 0);
    CU_ASSERT(bitmap->words[82] == 0);
    CU_ASSERT(bitmap->words[83] == 0);
    CU_ASSERT(bitmap->words[84] == 0);
    CU_ASSERT(bitmap->words[85] == 0);
    CU_ASSERT(bitmap->words[86] == 0);
    CU_ASSERT(bitmap->words[87] == 0);
    CU_ASSERT(bitmap->words[88] == 0);
    CU_ASSERT(bitmap->words[89] == 0);
    CU_ASSERT(bitmap->words[90] == 0);
    CU_ASSERT(bitmap->words[91] == 0);
    CU_ASSERT(bitmap->words[92] == 0);
    CU_ASSERT(bitmap->words[93] == 0);
    CU_ASSERT(bitmap->words[94] == 0);
    CU_ASSERT(bitmap->words[95] == 0);
    CU_ASSERT(bitmap->words[96] == 0);
    CU_ASSERT(bitmap->words[97] == 0);
    CU_ASSERT(bitmap->words[98] == 0);
    CU_ASSERT(bitmap->words[99] == 0);

    free(bitmap->words);
    free(bitmap);
}

void test_bitmap_set_bit_2()
{
    BitMap *bitmap = (BitMap *)malloc(sizeof(BitMap));
    bitmap->words = (word_t *)malloc(sizeof(word_t) * BITMAP_SIZE);
    bitmap->num_bits = BITMAP_SIZE;
    bitmap->num_words = BITMAP_SIZE;
    memset(bitmap->words, 0, sizeof(word_t) * BITMAP_SIZE);

    set_bit(bitmap->words, 1);
    CU_ASSERT(bitmap->words[0] == 2);
    CU_ASSERT(bitmap->words[1] == 0);
    CU_ASSERT(bitmap->words[2] == 0);
    CU_ASSERT(bitmap->words[3] == 0);
    CU_ASSERT(bitmap->words[4] == 0);
    CU_ASSERT(bitmap->words[5] == 0);
    CU_ASSERT(bitmap->words[6] == 0);
    CU_ASSERT(bitmap->words[7] == 0);
    CU_ASSERT(bitmap->words[8] == 0);
    CU_ASSERT(bitmap->words[9] == 0);
    CU_ASSERT(bitmap->words[10] == 0);
    CU_ASSERT(bitmap->words[11] == 0);
    CU_ASSERT(bitmap->words[12] == 0);
    CU_ASSERT(bitmap->words[13] == 0);
    CU_ASSERT(bitmap->words[14] == 0);
    CU_ASSERT(bitmap->words[15] == 0);
    CU_ASSERT(bitmap->words[16] == 0);
    CU_ASSERT(bitmap->words[17] == 0);
    CU_ASSERT(bitmap->words[18] == 0);
    CU_ASSERT(bitmap->words[19] == 0);
    CU_ASSERT(bitmap->words[20] == 0);
    CU_ASSERT(bitmap->words[21] == 0);
    CU_ASSERT(bitmap->words[22] == 0);
    CU_ASSERT(bitmap->words[23] == 0);
    CU_ASSERT(bitmap->words[24] == 0);
    CU_ASSERT(bitmap->words[25] == 0);
    CU_ASSERT(bitmap->words[26] == 0);
    CU_ASSERT(bitmap->words[27] == 0);
    CU_ASSERT(bitmap->words[28] == 0);
    CU_ASSERT(bitmap->words[29] == 0);
    CU_ASSERT(bitmap->words[30] == 0);
    CU_ASSERT(bitmap->words[31] == 0);
    CU_ASSERT(bitmap->words[32] == 0);
    CU_ASSERT(bitmap->