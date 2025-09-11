
#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_sunday_calculate_bad_chars_empty()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("", 0, bad_chars);
    for (int i = 0; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_a()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("a", 1, bad_chars);
    for (int i = 0; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_ab()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("ab", 2, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 1);
    CU_ASSERT_EQUAL(bad_chars['b'], 0);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'b' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abc()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abc", 3, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 2);
    CU_ASSERT_EQUAL(bad_chars['b'], 1);
    CU_ASSERT_EQUAL(bad_chars['c'], 0);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'c' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_ab()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_abcd()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_abcd_ab()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_abcd_abcd()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_abcd_abcd_ab()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    for (int i = 0; i < 'a'; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
    for (int i = 'd' + 1; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_abcd_abcd_abcd_abcd()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 2);
    CU_ASSERT_EQUAL(bad_chars['c'], 1);
    CU_ASSERT_EQUAL(bad_chars['d'], 0);
    CU_ASSERT_EQUAL(bad_chars['a'], 3);
    CU_ASSERT_EQUAL(bad_chars['b'], 