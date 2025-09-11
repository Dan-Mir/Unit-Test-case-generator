
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/ac.h"

#define SUCCESS 0
#define FAILURE 1

#define MAX_PATTERN_LENGTH 100

void test_sunday_calculate_bad_chars_empty_pattern()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("", 0, bad_chars);
    for (int i = 0; i < 256; ++i) {
        CU_ASSERT_EQUAL(bad_chars[i], -1);
    }
}

void test_sunday_calculate_bad_chars_single_char_pattern()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("a", 1, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a') {
            CU_ASSERT_EQUAL(bad_chars[i], 0);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abc", 3, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c') {
            CU_ASSERT_EQUAL(bad_chars[i], 2);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_2()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcd", 4, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd') {
            CU_ASSERT_EQUAL(bad_chars[i], 3);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_3()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcde", 5, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e') {
            CU_ASSERT_EQUAL(bad_chars[i], 4);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_4()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdef", 6, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f') {
            CU_ASSERT_EQUAL(bad_chars[i], 5);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_5()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefg", 7, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g') {
            CU_ASSERT_EQUAL(bad_chars[i], 6);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_6()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefgh", 8, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h') {
            CU_ASSERT_EQUAL(bad_chars[i], 7);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_7()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghi", 9, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i') {
            CU_ASSERT_EQUAL(bad_chars[i], 8);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_8()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghij", 10, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i' || i == 'j') {
            CU_ASSERT_EQUAL(bad_chars[i], 9);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_9()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghijk", 11, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i' || i == 'j' || i == 'k') {
            CU_ASSERT_EQUAL(bad_chars[i], 10);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_10()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghijkl", 12, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i' || i == 'j' || i == 'k' || i == 'l') {
            CU_ASSERT_EQUAL(bad_chars[i], 11);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_11()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghijklm", 13, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i' || i == 'j' || i == 'k' || i == 'l' || i == 'm') {
            CU_ASSERT_EQUAL(bad_chars[i], 12);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_12()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghijklmn", 14, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i == 'a' || i == 'b' || i == 'c' || i == 'd' || i == 'e' || i == 'f' || i == 'g' || i == 'h' || i == 'i' || i == 'j' || i == 'k' || i == 'l' || i == 'm' || i == 'n') {
            CU_ASSERT_EQUAL(bad_chars[i], 13);
        } else {
            CU_ASSERT_EQUAL(bad_chars[i], -1);
        }
    }
}

void test_sunday_calculate_bad_chars_multiple_char_pattern_13()
{
    int bad_chars[256];
    sunday_calculate_bad_chars("abcdefghijklmno", 15, bad_chars);
    for (int i = 0; i < 256; ++i) {
        if (i ==