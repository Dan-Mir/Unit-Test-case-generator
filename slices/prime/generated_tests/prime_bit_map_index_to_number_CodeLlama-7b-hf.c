
#include "../../codebase/prime.h"
#include "../../codebase/def.h"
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

static inline unsigned int bit_map_index_to_number(unsigned int n)
{
    /** from 3: [0] => 3, [1] => 5 */
    return n * 2 + 3;
}

static void test_prime_bit_map_index_to_number_0()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(0), 3);
}

static void test_prime_bit_map_index_to_number_1()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(1), 5);
}

static void test_prime_bit_map_index_to_number_2()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(2), 7);
}

static void test_prime_bit_map_index_to_number_3()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(3), 11);
}

static void test_prime_bit_map_index_to_number_4()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(4), 13);
}

static void test_prime_bit_map_index_to_number_5()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(5), 17);
}

static void test_prime_bit_map_index_to_number_6()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(6), 19);
}

static void test_prime_bit_map_index_to_number_7()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(7), 23);
}

static void test_prime_bit_map_index_to_number_8()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(8), 29);
}

static void test_prime_bit_map_index_to_number_9()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(9), 31);
}

static void test_prime_bit_map_index_to_number_10()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(10), 37);
}

static void test_prime_bit_map_index_to_number_11()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(11), 41);
}

static void test_prime_bit_map_index_to_number_12()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(12), 43);
}

static void test_prime_bit_map_index_to_number_13()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(13), 47);
}

static void test_prime_bit_map_index_to_number_14()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(14), 53);
}

static void test_prime_bit_map_index_to_number_15()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(15), 59);
}

static void test_prime_bit_map_index_to_number_16()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(16), 61);
}

static void test_prime_bit_map_index_to_number_17()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(17), 67);
}

static void test_prime_bit_map_index_to_number_18()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(18), 71);
}

static void test_prime_bit_map_index_to_number_19()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(19), 73);
}

static void test_prime_bit_map_index_to_number_20()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(20), 79);
}

static void test_prime_bit_map_index_to_number_21()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(21), 83);
}

static void test_prime_bit_map_index_to_number_22()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(22), 89);
}

static void test_prime_bit_map_index_to_number_23()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(23), 97);
}

static void test_prime_bit_map_index_to_number_24()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(24), 101);
}

static void test_prime_bit_map_index_to_number_25()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(25), 103);
}

static void test_prime_bit_map_index_to_number_26()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(26), 107);
}

static void test_prime_bit_map_index_to_number_27()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(27), 109);
}

static void test_prime_bit_map_index_to_number_28()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(28), 113);
}

static void test_prime_bit_map_index_to_number_29()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(29), 127);
}

static void test_prime_bit_map_index_to_number_30()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(30), 131);
}

static void test_prime_bit_map_index_to_number_31()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(31), 137);
}

static void test_prime_bit_map_index_to_number_32()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(32), 139);
}

static void test_prime_bit_map_index_to_number_33()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(33), 149);
}

static void test_prime_bit_map_index_to_number_34()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(34), 151);
}

static void test_prime_bit_map_index_to_number_35()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(35), 157);
}

static void test_prime_bit_map_index_to_number_36()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(36), 163);
}

static void test_prime_bit_map_index_to_number_37()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(37), 167);
}

static void test_prime_bit_map_index_to_number_38()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(38), 173);
}

static void test_prime_bit_map_index_to_number_39()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(39), 179);
}

static void test_prime_bit_map_index_to_number_40()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(40), 181);
}

static void test_prime_bit_map_index_to_number_41()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(41), 191);
}

static void test_prime_bit_map_index_to_number_42()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(42), 193);
}

static void test_prime_bit_map_index_to_number_43()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(43), 197);
}

static void test_prime_bit_map_index_to_number_44()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(44), 199);
}

static void test_prime_bit_map_index_to_number_45()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(45), 211);
}

static void test_prime_bit_map_index_to_number_46()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(46), 223);
}

static void test_prime_bit_map_index_to_number_47()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(47), 227);
}

static void test_prime_bit_map_index_to_number_48()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(48), 229);
}

static void test_prime_bit_map_index_to_number_49()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(49), 233);
}

static void test_prime_bit_map_index_to_number_50()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(50), 239);
}

static void test_prime_bit_map_index_to_number_51()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(51), 241);
}

static void test_prime_bit_map_index_to_number_52()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(52), 251);
}

static void test_prime_bit_map_index_to_number_53()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(53), 257);
}

static void test_prime_bit_map_index_to_number_54()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(54), 263);
}

static void test_prime_bit_map_index_to_number_55()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(55), 269);
}

static void test_prime_bit_map_index_to_number_56()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(56), 271);
}

static void test_prime_bit_map_index_to_number_57()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(57), 277);
}

static void test_prime_bit_map_index_to_number_58()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(58), 281);
}

static void test_prime_bit_map_index_to_number_59()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(59), 283);
}

static void test_prime_bit_map_index_to_number_60()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(60), 293);
}

static void test_prime_bit_map_index_to_number_61()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(61), 307);
}

static void test_prime_bit_map_index_to_number_62()
{
    CU_ASSERT_EQUAL(bit_map_index_to_number(62), 311);
}

static void test_prime_bit_map_index_to_number_63()
{
    CU_ASSERT_EQUAL(bit