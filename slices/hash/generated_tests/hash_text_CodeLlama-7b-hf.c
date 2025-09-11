#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_hash_text_1()
{
    char *text = "abc";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_2()
{
    char *text = "abcd";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_3()
{
    char *text = "abcde";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_4()
{
    char *text = "abcdef";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_5()
{
    char *text = "abcdefg";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_6()
{
    char *text = "abcdefgh";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_7()
{
    char *text = "abcdefghi";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_8()
{
    char *text = "abcdefghij";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_9()
{
    char *text = "abcdefghijk";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_10()
{
    char *text = "abcdefghijkl";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_11()
{
    char *text = "abcdefghijklm";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_12()
{
    char *text = "abcdefghijklmn";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_13()
{
    char *text = "abcdefghijklmno";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_14()
{
    char *text = "abcdefghijklmnop";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_15()
{
    char *text = "abcdefghijklmnopq";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_16()
{
    char *text = "abcdefghijklmnopqr";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_17()
{
    char *text = "abcdefghijklmnopqrs";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_18()
{
    char *text = "abcdefghijklmnopqrst";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_19()
{
    char *text = "abcdefghijklmnopqrstu";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_20()
{
    char *text = "abcdefghijklmnopqrstuv";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_21()
{
    char *text = "abcdefghijklmnopqrstuvw";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_22()
{
    char *text = "abcdefghijklmnopqrstuvwx";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_23()
{
    char *text = "abcdefghijklmnopqrstuvwxy";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_24()
{
    char *text = "abcdefghijklmnopqrstuvwxyz";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_25()
{
    char *text = "abcdefghijklmnopqrstuvwxyz1";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_26()
{
    char *text = "abcdefghijklmnopqrstuvwxyz2";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_27()
{
    char *text = "abcdefghijklmnopqrstuvwxyz3";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_28()
{
    char *text = "abcdefghijklmnopqrstuvwxyz4";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_29()
{
    char *text = "abcdefghijklmnopqrstuvwxyz5";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_30()
{
    char *text = "abcdefghijklmnopqrstuvwxyz6";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_31()
{
    char *text = "abcdefghijklmnopqrstuvwxyz7";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_32()
{
    char *text = "abcdefghijklmnopqrstuvwxyz8";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_33()
{
    char *text = "abcdefghijklmnopqrstuvwxyz9";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_34()
{
    char *text = "abcdefghijklmnopqrstuvwxyz10";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_35()
{
    char *text = "abcdefghijklmnopqrstuvwxyz11";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_36()
{
    char *text = "abcdefghijklmnopqrstuvwxyz12";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_37()
{
    char *text = "abcdefghijklmnopqrstuvwxyz13";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_38()
{
    char *text = "abcdefghijklmnopqrstuvwxyz14";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_39()
{
    char *text = "abcdefghijklmnopqrstuvwxyz15";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_40()
{
    char *text = "abcdefghijklmnopqrstuvwxyz16";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_41()
{
    char *text = "abcdefghijklmnopqrstuvwxyz17";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_42()
{
    char *text = "abcdefghijklmnopqrstuvwxyz18";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_43()
{
    char *text = "abcdefghijklmnopqrstuvwxyz19";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_44()
{
    char *text = "abcdefghijklmnopqrstuvwxyz20";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_45()
{
    char *text = "abcdefghijklmnopqrstuvwxyz21";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_46()
{
    char *text = "abcdefghijklmnopqrstuvwxyz22";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_47()
{
    char *text = "abcdefghijklmnopqrstuvwxyz23";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_48()
{
    char *text = "abcdefghijklmnopqrstuvwxyz24";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_49()
{
    char *text = "abcdefghijklmnopqrstuvwxyz25";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_50()
{
    char *text = "abcdefghijklmnopqrstuvwxyz26";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_51()
{
    char *text = "abcdefghijklmnopqrstuvwxyz27";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_52()
{
    char *text = "abcdefghijklmnopqrstuvwxyz28";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_53()
{
    char *text = "abcdefghijklmnopqrstuvwxyz29";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_54()
{
    char *text = "abcdefghijklmnopqrstuvwxyz30";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_55()
{
    char *text = "abcdefghijklmnopqrstuvwxyz31";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_56()
{
    char *text = "abcdefghijklmnopqrstuvwxyz32";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_57()
{
    char *text = "abcdefghijklmnopqrstuvwxyz33";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_58()
{
    char *text = "abcdefghijklmnopqrstuvwxyz34";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_59()
{
    char *text = "abcdefghijklmnopqrstuvwxyz35";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_60()
{
    char *text = "abcdefghijklmnopqrstuvwxyz36";
    unsigned int hash = hash_text(text);
    CU_ASSERT_EQUAL(hash, 349);
}

void test_hash_text_61()
{
    char *text = "abcdefghijklmnopqrstuvwxyz37";
    unsigned int hash = hash_text(