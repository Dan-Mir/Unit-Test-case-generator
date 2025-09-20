
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_trie_include_empty()
{
    Trie *trie = trie_create();
    CU_ASSERT(trie_include(trie, "", 0) == false);
    trie_destroy(trie);
}

void test_trie_include_one_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == false);
    trie_destroy(trie);
}

void test_trie_include_two_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "ab", 2);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "abcd", 4) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_three_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abc", 3);
    CU_ASSERT(trie_include(trie, "abc", 3) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "abcd", 4) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    trie_destroy(trie);
}

void test_trie_include_four_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcd", 4);
    CU_ASSERT(trie_include(trie, "abcd", 4) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "abcde", 5) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_five_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcde", 5);
    CU_ASSERT(trie_include(trie, "abcde", 5) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e", 1) == true);
    CU_ASSERT(trie_include(trie, "abcdef", 6) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    CU_ASSERT(trie_include(trie, "ef", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_six_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcdef", 6);
    CU_ASSERT(trie_include(trie, "abcdef", 6) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e", 1) == true);
    CU_ASSERT(trie_include(trie, "f", 1) == true);
    CU_ASSERT(trie_include(trie, "abcdefg", 7) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    CU_ASSERT(trie_include(trie, "ef", 2) == false);
    CU_ASSERT(trie_include(trie, "fg", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_seven_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcdefg", 7);
    CU_ASSERT(trie_include(trie, "abcdefg", 7) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e", 1) == true);
    CU_ASSERT(trie_include(trie, "f", 1) == true);
    CU_ASSERT(trie_include(trie, "g", 1) == true);
    CU_ASSERT(trie_include(trie, "abcdefgh", 8) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    CU_ASSERT(trie_include(trie, "ef", 2) == false);
    CU_ASSERT(trie_include(trie, "fg", 2) == false);
    CU_ASSERT(trie_include(trie, "gh", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_eight_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcdefgh", 8);
    CU_ASSERT(trie_include(trie, "abcdefgh", 8) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e", 1) == true);
    CU_ASSERT(trie_include(trie, "f", 1) == true);
    CU_ASSERT(trie_include(trie, "g", 1) == true);
    CU_ASSERT(trie_include(trie, "h", 1) == true);
    CU_ASSERT(trie_include(trie, "abcdefghi", 9) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    CU_ASSERT(trie_include(trie, "ef", 2) == false);
    CU_ASSERT(trie_include(trie, "fg", 2) == false);
    CU_ASSERT(trie_include(trie, "gh", 2) == false);
    CU_ASSERT(trie_include(trie, "hi", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_nine_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcdefghi", 9);
    CU_ASSERT(trie_include(trie, "abcdefghi", 9) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e", 1) == true);
    CU_ASSERT(trie_include(trie, "f", 1) == true);
    CU_ASSERT(trie_include(trie, "g", 1) == true);
    CU_ASSERT(trie_include(trie, "h", 1) == true);
    CU_ASSERT(trie_include(trie, "i", 1) == true);
    CU_ASSERT(trie_include(trie, "abcdefghij", 10) == false);
    CU_ASSERT(trie_include(trie, "ac", 2) == false);
    CU_ASSERT(trie_include(trie, "bc", 2) == false);
    CU_ASSERT(trie_include(trie, "bcde", 4) == false);
    CU_ASSERT(trie_include(trie, "bcd", 3) == false);
    CU_ASSERT(trie_include(trie, "cde", 3) == false);
    CU_ASSERT(trie_include(trie, "de", 2) == false);
    CU_ASSERT(trie_include(trie, "ef", 2) == false);
    CU_ASSERT(trie_include(trie, "fg", 2) == false);
    CU_ASSERT(trie_include(trie, "gh", 2) == false);
    CU_ASSERT(trie_include(trie, "hi", 2) == false);
    CU_ASSERT(trie_include(trie, "ij", 2) == false);
    trie_destroy(trie);
}

void test_trie_include_ten_char()
{
    Trie *trie = trie_create();
    trie_insert(trie, "abcdefghij", 10);
    CU_ASSERT(trie_include(trie, "abcdefghij", 10) == true);
    CU_ASSERT(trie_include(trie, "ab", 2) == true);
    CU_ASSERT(trie_include(trie, "a", 1) == true);
    CU_ASSERT(trie_include(trie, "b", 1) == true);
    CU_ASSERT(trie_include(trie, "c", 1) == true);
    CU_ASSERT(trie_include(trie, "d", 1) == true);
    CU_ASSERT(trie_include(trie, "e",