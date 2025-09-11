#include "../../codebase/hash.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_hash_string_1()
{
    char *str = "abc";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 379);
}

void test_hash_string_2()
{
    char *str = "abcd";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 1003);
}

void test_hash_string_3()
{
    char *str = "abcde";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 2003);
}

void test_hash_string_4()
{
    char *str = "abcdef";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 3003);
}

void test_hash_string_5()
{
    char *str = "abcdefg";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 4003);
}

void test_hash_string_6()
{
    char *str = "abcdefgh";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 5003);
}

void test_hash_string_7()
{
    char *str = "abcdefghi";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 6003);
}

void test_hash_string_8()
{
    char *str = "abcdefghij";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 7003);
}

void test_hash_string_9()
{
    char *str = "abcdefghijk";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 8003);
}

void test_hash_string_10()
{
    char *str = "abcdefghijkl";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 9003);
}

void test_hash_string_11()
{
    char *str = "abcdefghijklm";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 10003);
}

void test_hash_string_12()
{
    char *str = "abcdefghijklmn";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 11003);
}

void test_hash_string_13()
{
    char *str = "abcdefghijklmno";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 12003);
}

void test_hash_string_14()
{
    char *str = "abcdefghijklmnop";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 13003);
}

void test_hash_string_15()
{
    char *str = "abcdefghijklmnopq";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 14003);
}

void test_hash_string_16()
{
    char *str = "abcdefghijklmnopqr";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 15003);
}

void test_hash_string_17()
{
    char *str = "abcdefghijklmnopqrs";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 16003);
}

void test_hash_string_18()
{
    char *str = "abcdefghijklmnopqrst";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 17003);
}

void test_hash_string_19()
{
    char *str = "abcdefghijklmnopqrstu";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 18003);
}

void test_hash_string_20()
{
    char *str = "abcdefghijklmnopqrstuv";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 19003);
}

void test_hash_string_21()
{
    char *str = "abcdefghijklmnopqrstuvw";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 20003);
}

void test_hash_string_22()
{
    char *str = "abcdefghijklmnopqrstuvwx";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 21003);
}

void test_hash_string_23()
{
    char *str = "abcdefghijklmnopqrstuvwxy";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 22003);
}

void test_hash_string_24()
{
    char *str = "abcdefghijklmnopqrstuvwxyz";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 23003);
}

void test_hash_string_25()
{
    char *str = "abcdefghijklmnopqrstuvwxyz1";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 24003);
}

void test_hash_string_26()
{
    char *str = "abcdefghijklmnopqrstuvwxyz2";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 25003);
}

void test_hash_string_27()
{
    char *str = "abcdefghijklmnopqrstuvwxyz3";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 26003);
}

void test_hash_string_28()
{
    char *str = "abcdefghijklmnopqrstuvwxyz4";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 27003);
}

void test_hash_string_29()
{
    char *str = "abcdefghijklmnopqrstuvwxyz5";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 28003);
}

void test_hash_string_30()
{
    char *str = "abcdefghijklmnopqrstuvwxyz6";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 29003);
}

void test_hash_string_31()
{
    char *str = "abcdefghijklmnopqrstuvwxyz7";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 30003);
}

void test_hash_string_32()
{
    char *str = "abcdefghijklmnopqrstuvwxyz8";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 31003);
}

void test_hash_string_33()
{
    char *str = "abcdefghijklmnopqrstuvwxyz9";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 32003);
}

void test_hash_string_34()
{
    char *str = "abcdefghijklmnopqrstuvwxyz10";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 33003);
}

void test_hash_string_35()
{
    char *str = "abcdefghijklmnopqrstuvwxyz11";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 34003);
}

void test_hash_string_36()
{
    char *str = "abcdefghijklmnopqrstuvwxyz12";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 35003);
}

void test_hash_string_37()
{
    char *str = "abcdefghijklmnopqrstuvwxyz13";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 36003);
}

void test_hash_string_38()
{
    char *str = "abcdefghijklmnopqrstuvwxyz14";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 37003);
}

void test_hash_string_39()
{
    char *str = "abcdefghijklmnopqrstuvwxyz15";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 38003);
}

void test_hash_string_40()
{
    char *str = "abcdefghijklmnopqrstuvwxyz16";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 39003);
}

void test_hash_string_41()
{
    char *str = "abcdefghijklmnopqrstuvwxyz17";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 40003);
}

void test_hash_string_42()
{
    char *str = "abcdefghijklmnopqrstuvwxyz18";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 41003);
}

void test_hash_string_43()
{
    char *str = "abcdefghijklmnopqrstuvwxyz19";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 42003);
}

void test_hash_string_44()
{
    char *str = "abcdefghijklmnopqrstuvwxyz20";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 43003);
}

void test_hash_string_45()
{
    char *str = "abcdefghijklmnopqrstuvwxyz21";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 44003);
}

void test_hash_string_46()
{
    char *str = "abcdefghijklmnopqrstuvwxyz22";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 45003);
}

void test_hash_string_47()
{
    char *str = "abcdefghijklmnopqrstuvwxyz23";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 46003);
}

void test_hash_string_48()
{
    char *str = "abcdefghijklmnopqrstuvwxyz24";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 47003);
}

void test_hash_string_49()
{
    char *str = "abcdefghijklmnopqrstuvwxyz25";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 48003);
}

void test_hash_string_50()
{
    char *str = "abcdefghijklmnopqrstuvwxyz26";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 49003);
}

void test_hash_string_51()
{
    char *str = "abcdefghijklmnopqrstuvwxyz27";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 50003);
}

void test_hash_string_52()
{
    char *str = "abcdefghijklmnopqrstuvwxyz28";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 51003);
}

void test_hash_string_53()
{
    char *str = "abcdefghijklmnopqrstuvwxyz29";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 52003);
}

void test_hash_string_54()
{
    char *str = "abcdefghijklmnopqrstuvwxyz30";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 53003);
}

void test_hash_string_55()
{
    char *str = "abcdefghijklmnopqrstuvwxyz31";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 54003);
}

void test_hash_string_56()
{
    char *str = "abcdefghijklmnopqrstuvwxyz32";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 55003);
}

void test_hash_string_57()
{
    char *str = "abcdefghijklmnopqrstuvwxyz33";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 56003);
}

void test_hash_string_58()
{
    char *str = "abcdefghijklmnopqrstuvwxyz34";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 57003);
}

void test_hash_string_59()
{
    char *str = "abcdefghijklmnopqrstuvwxyz35";
    unsigned int hash = hash_string(str);
    CU_ASSERT_EQUAL(hash, 58003);
}

