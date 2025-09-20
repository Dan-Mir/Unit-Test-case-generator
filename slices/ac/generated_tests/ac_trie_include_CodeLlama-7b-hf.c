#include "../../../codebase/ac.h"
#include "ac_trie.h"
#include "ac_trie_test.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdbool.h>

#include <string.h>

void test_ac_trie_include_empty()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT(ac_trie_include(trie, "", 0) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_one_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == true);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_two_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "ab", 2);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == true);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "ba", 2) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_three_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abc", 3);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == true);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_four_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcd", 4);
    CU_ASSERT(ac_trie_include(trie, "abcd", 4) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_five_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcde", 5);
    CU_ASSERT(ac_trie_include(trie, "abcde", 5) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_six_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdef", 6);
    CU_ASSERT(ac_trie_include(trie, "abcdef", 6) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_seven_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefg", 7);
    CU_ASSERT(ac_trie_include(trie, "abcdefg", 7) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_eight_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefgh", 8);
    CU_ASSERT(ac_trie_include(trie, "abcdefgh", 8) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "h", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_nine_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefghi", 9);
    CU_ASSERT(ac_trie_include(trie, "abcdefghi", 9) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "h", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "i", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_ten_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefghij", 10);
    CU_ASSERT(ac_trie_include(trie, "abcdefghij", 10) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "h", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "i", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "j", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_eleven_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefghijk", 11);
    CU_ASSERT(ac_trie_include(trie, "abcdefghijk", 11) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "h", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "i", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "j", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "k", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "bcd", 3) == false);
    ac_trie_free(trie);
}

void test_ac_trie_include_twelve_char()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "abcdefghijkl", 12);
    CU_ASSERT(ac_trie_include(trie, "abcdefghijkl", 12) == true);
    CU_ASSERT(ac_trie_include(trie, "abc", 3) == false);
    CU_ASSERT(ac_trie_include(trie, "ab", 2) == false);
    CU_ASSERT(ac_trie_include(trie, "a", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "b", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "c", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "d", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "e", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "f", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "g", 1) == false);
    CU_ASSERT(ac_trie_include(trie, "h", 1) == false);
   