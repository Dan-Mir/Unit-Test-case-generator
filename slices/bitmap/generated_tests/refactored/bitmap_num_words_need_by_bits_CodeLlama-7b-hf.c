
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

static inline unsigned int bitmap_num_words_need_by_bits(unsigned int num_bits)
{
    if ((num_bits % BITS_PER_WORD) == 0) {
        return num_bits / BITS_PER_WORD;
    } else {
        return num_bits / BITS_PER_WORD + 1;
    }
}

static void test_bitmap_num_words_need_by_bits_0()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(0), 0);
}

static void test_bitmap_num_words_need_by_bits_1()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(1), 1);
}

static void test_bitmap_num_words_need_by_bits_2()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(2), 1);
}

static void test_bitmap_num_words_need_by_bits_3()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(3), 1);
}

static void test_bitmap_num_words_need_by_bits_4()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(4), 1);
}

static void test_bitmap_num_words_need_by_bits_5()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(5), 1);
}

static void test_bitmap_num_words_need_by_bits_6()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(6), 1);
}

static void test_bitmap_num_words_need_by_bits_7()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(7), 1);
}

static void test_bitmap_num_words_need_by_bits_8()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(8), 1);
}

static void test_bitmap_num_words_need_by_bits_9()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(9), 2);
}

static void test_bitmap_num_words_need_by_bits_10()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(10), 2);
}

static void test_bitmap_num_words_need_by_bits_11()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(11), 2);
}

static void test_bitmap_num_words_need_by_bits_12()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(12), 2);
}

static void test_bitmap_num_words_need_by_bits_13()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(13), 2);
}

static void test_bitmap_num_words_need_by_bits_14()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(14), 2);
}

static void test_bitmap_num_words_need_by_bits_15()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(15), 2);
}

static void test_bitmap_num_words_need_by_bits_16()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(16), 2);
}

static void test_bitmap_num_words_need_by_bits_17()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(17), 2);
}

static void test_bitmap_num_words_need_by_bits_18()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(18), 2);
}

static void test_bitmap_num_words_need_by_bits_19()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(19), 2);
}

static void test_bitmap_num_words_need_by_bits_20()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(20), 2);
}

static void test_bitmap_num_words_need_by_bits_21()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(21), 2);
}

static void test_bitmap_num_words_need_by_bits_22()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(22), 2);
}

static void test_bitmap_num_words_need_by_bits_23()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(23), 2);
}

static void test_bitmap_num_words_need_by_bits_24()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(24), 2);
}

static void test_bitmap_num_words_need_by_bits_25()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(25), 2);
}

static void test_bitmap_num_words_need_by_bits_26()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(26), 2);
}

static void test_bitmap_num_words_need_by_bits_27()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(27), 2);
}

static void test_bitmap_num_words_need_by_bits_28()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(28), 2);
}

static void test_bitmap_num_words_need_by_bits_29()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(29), 2);
}

static void test_bitmap_num_words_need_by_bits_30()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(30), 2);
}

static void test_bitmap_num_words_need_by_bits_31()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(31), 2);
}

static void test_bitmap_num_words_need_by_bits_32()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(32), 2);
}

static void test_bitmap_num_words_need_by_bits_33()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(33), 2);
}

static void test_bitmap_num_words_need_by_bits_34()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(34), 2);
}

static void test_bitmap_num_words_need_by_bits_35()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(35), 2);
}

static void test_bitmap_num_words_need_by_bits_36()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(36), 2);
}

static void test_bitmap_num_words_need_by_bits_37()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(37), 2);
}

static void test_bitmap_num_words_need_by_bits_38()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(38), 2);
}

static void test_bitmap_num_words_need_by_bits_39()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(39), 2);
}

static void test_bitmap_num_words_need_by_bits_40()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(40), 2);
}

static void test_bitmap_num_words_need_by_bits_41()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(41), 2);
}

static void test_bitmap_num_words_need_by_bits_42()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(42), 2);
}

static void test_bitmap_num_words_need_by_bits_43()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(43), 2);
}

static void test_bitmap_num_words_need_by_bits_44()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(44), 2);
}

static void test_bitmap_num_words_need_by_bits_45()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(45), 2);
}

static void test_bitmap_num_words_need_by_bits_46()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(46), 2);
}

static void test_bitmap_num_words_need_by_bits_47()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(47), 2);
}

static void test_bitmap_num_words_need_by_bits_48()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(48), 2);
}

static void test_bitmap_num_words_need_by_bits_49()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(49), 2);
}

static void test_bitmap_num_words_need_by_bits_50()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(50), 2);
}

static void test_bitmap_num_words_need_by_bits_51()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(51), 2);
}

static void test_bitmap_num_words_need_by_bits_52()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(52), 2);
}

static void test_bitmap_num_words_need_by_bits_53()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(53), 2);
}

static void test_bitmap_num_words_need_by_bits_54()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(54), 2);
}

static void test_bitmap_num_words_need_by_bits_55()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(55), 2);
}

static void test_bitmap_num_words_need_by_bits_56()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(56), 2);
}

static void test_bitmap_num_words_need_by_bits_57()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(57), 2);
}

static void test_bitmap_num_words_need_by_bits_58()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(58), 2);
}

static void test_bitmap_num_words_need_by_bits_59()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(59), 2);
}

static void test_bitmap_num_words_need_by_bits_60()
{
    CU_ASSERT_EQUAL(bitmap_num_words_need_by_bits(60), 2