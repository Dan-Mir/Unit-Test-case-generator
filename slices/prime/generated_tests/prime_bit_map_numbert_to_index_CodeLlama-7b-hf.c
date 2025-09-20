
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

static inline unsigned int bit_map_number_to_index(unsigned int number)
{
    /** from 3: [0] => 3, [1] => 5 */
    return (number - 3) / 2;
}

static void test_prime_bit_map_number_to_index_0()
{
    unsigned int number = 0;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 0);
}

static void test_prime_bit_map_number_to_index_1()
{
    unsigned int number = 1;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 0);
}

static void test_prime_bit_map_number_to_index_2()
{
    unsigned int number = 2;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 0);
}

static void test_prime_bit_map_number_to_index_3()
{
    unsigned int number = 3;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 1);
}

static void test_prime_bit_map_number_to_index_4()
{
    unsigned int number = 4;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 1);
}

static void test_prime_bit_map_number_to_index_5()
{
    unsigned int number = 5;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 2);
}

static void test_prime_bit_map_number_to_index_6()
{
    unsigned int number = 6;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 2);
}

static void test_prime_bit_map_number_to_index_7()
{
    unsigned int number = 7;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 2);
}

static void test_prime_bit_map_number_to_index_8()
{
    unsigned int number = 8;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 3);
}

static void test_prime_bit_map_number_to_index_9()
{
    unsigned int number = 9;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 3);
}

static void test_prime_bit_map_number_to_index_10()
{
    unsigned int number = 10;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 3);
}

static void test_prime_bit_map_number_to_index_11()
{
    unsigned int number = 11;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 4);
}

static void test_prime_bit_map_number_to_index_12()
{
    unsigned int number = 12;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 4);
}

static void test_prime_bit_map_number_to_index_13()
{
    unsigned int number = 13;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 4);
}

static void test_prime_bit_map_number_to_index_14()
{
    unsigned int number = 14;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 4);
}

static void test_prime_bit_map_number_to_index_15()
{
    unsigned int number = 15;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 4);
}

static void test_prime_bit_map_number_to_index_16()
{
    unsigned int number = 16;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_17()
{
    unsigned int number = 17;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_18()
{
    unsigned int number = 18;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_19()
{
    unsigned int number = 19;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_20()
{
    unsigned int number = 20;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_21()
{
    unsigned int number = 21;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_22()
{
    unsigned int number = 22;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_23()
{
    unsigned int number = 23;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_24()
{
    unsigned int number = 24;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_25()
{
    unsigned int number = 25;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_26()
{
    unsigned int number = 26;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_27()
{
    unsigned int number = 27;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_28()
{
    unsigned int number = 28;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_29()
{
    unsigned int number = 29;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_30()
{
    unsigned int number = 30;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_31()
{
    unsigned int number = 31;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 5);
}

static void test_prime_bit_map_number_to_index_32()
{
    unsigned int number = 32;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_33()
{
    unsigned int number = 33;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_34()
{
    unsigned int number = 34;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_35()
{
    unsigned int number = 35;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_36()
{
    unsigned int number = 36;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_37()
{
    unsigned int number = 37;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_38()
{
    unsigned int number = 38;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_39()
{
    unsigned int number = 39;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_40()
{
    unsigned int number = 40;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_41()
{
    unsigned int number = 41;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL(index, 6);
}

static void test_prime_bit_map_number_to_index_42()
{
    unsigned int number = 42;
    unsigned int index = bit_map_number_to_index(number);
    CU_ASSERT_EQUAL