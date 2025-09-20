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

static void test_prime_number_sieve_count_empty()
{
    BitMap *sieve = bitmap_create(0);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 1);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_1()
{
    BitMap *sieve = bitmap_create(1);
    bitmap_set(sieve, 0);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 2);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_2()
{
    BitMap *sieve = bitmap_create(2);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 3);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_3()
{
    BitMap *sieve = bitmap_create(3);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 4);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_4()
{
    BitMap *sieve = bitmap_create(4);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 5);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_5()
{
    BitMap *sieve = bitmap_create(5);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 6);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_6()
{
    BitMap *sieve = bitmap_create(6);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 7);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_7()
{
    BitMap *sieve = bitmap_create(7);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 8);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_8()
{
    BitMap *sieve = bitmap_create(8);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 9);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_9()
{
    BitMap *sieve = bitmap_create(9);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 10);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_10()
{
    BitMap *sieve = bitmap_create(10);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 11);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_11()
{
    BitMap *sieve = bitmap_create(11);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 12);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_12()
{
    BitMap *sieve = bitmap_create(12);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 13);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_13()
{
    BitMap *sieve = bitmap_create(13);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 14);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_14()
{
    BitMap *sieve = bitmap_create(14);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 15);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_15()
{
    BitMap *sieve = bitmap_create(15);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    bitmap_set(sieve, 14);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 16);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_16()
{
    BitMap *sieve = bitmap_create(16);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    bitmap_set(sieve, 14);
    bitmap_set(sieve, 15);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 17);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_17()
{
    BitMap *sieve = bitmap_create(17);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    bitmap_set(sieve, 14);
    bitmap_set(sieve, 15);
    bitmap_set(sieve, 16);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 18);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_18()
{
    BitMap *sieve = bitmap_create(18);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    bitmap_set(sieve, 14);
    bitmap_set(sieve, 15);
    bitmap_set(sieve, 16);
    bitmap_set(sieve, 17);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 19);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_19()
{
    BitMap *sieve = bitmap_create(19);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_set(sieve, 11);
    bitmap_set(sieve, 12);
    bitmap_set(sieve, 13);
    bitmap_set(sieve, 14);
    bitmap_set(sieve, 15);
    bitmap_set(sieve, 16);
    bitmap_set(sieve, 17);
    bitmap_set(sieve, 18);
    CU_ASSERT_EQUAL(prime_number_sieve_count(sieve), 20);
    bitmap_destroy(sieve);
}

static void test_prime_number_sieve_count_20()
{
    BitMap *sieve = bitmap_create(20);
    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set(sieve, 7);
    bitmap_set(sieve, 8);
    bitmap_set(sieve, 9);
    bitmap_set(sieve, 10);
    bitmap_