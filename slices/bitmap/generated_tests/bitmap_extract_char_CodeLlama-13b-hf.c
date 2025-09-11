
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

void test_bitmap_extract_char_1()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 0);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_2()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 1);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_3()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 2);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_4()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 3);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_5()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 4);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_6()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 5);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_7()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 6);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_8()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 7);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_9()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 8);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_10()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 9);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_11()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 10);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_12()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 11);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_13()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 12);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_14()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 13);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_15()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 14);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_16()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 15);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_17()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 16);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_18()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 17);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_19()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 18);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_20()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 19);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_21()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 20);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_22()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 21);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_23()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 22);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_24()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 23);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_25()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 24);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_26()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 25);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_27()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 26);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_28()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 27);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_29()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 28);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_30()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 29);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_31()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 30);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_32()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 31);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_33()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 32);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_34()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 33);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_35()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 34);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_36()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 35);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_37()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 36);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_38()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c = bitmap_extract_char(bitmap, 37);
    CU_ASSERT_EQUAL(c, 0);
    bitmap_destroy(bitmap);
}

void test_bitmap_extract_char_39()
{
    BitMap *bitmap = bitmap_create(BITMAP_SIZE);
    unsigned char c =