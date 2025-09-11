#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/prime.h"
#include "../../codebase/def.h"

#define BITS_PER_WORD 32
#define WORD_SIZE 4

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

unsigned int prime_number_sieve_count(const BitMap *sieve)
{
    return bitmap_count(sieve) + 1; /** plus prime 2 */
}

void test_prime_number_sieve_count_1()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(10);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_2()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(100);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_3()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(1000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_4()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(10000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_5()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(100000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_6()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(1000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_7()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(10000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_8()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(100000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_9()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(1000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_10()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(10000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_11()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(100000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_12()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(1000000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_13()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(10000000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_14()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(100000000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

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

    count = prime_number_sieve_count(sieve);
    expected = 5;
    CU_ASSERT_EQUAL(count, expected);

    bitmap_free(sieve);
}

void test_prime_number_sieve_count_15()
{
    BitMap *sieve = NULL;
    unsigned int count = 0;
    unsigned int expected = 0;

    sieve = bitmap_create(1000000000000000);
    CU_ASSERT_PTR_NOT_NULL_FATAL(sieve);

    bitmap_set(sieve, 0);
    bitmap_set(sieve, 1);
    bitmap_set(sieve, 2);
    bitmap_set(sieve, 3);
    bitmap_set(sieve, 4);
    bitmap_set(sieve, 5);
    bitmap_set(sieve, 6);
    bitmap_set