#include "../../../codebase/ac.h"
#include "ac_trie.h"
#include "ac_trie_test.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../../codebase/hash.h"
#include <stdlib.h>
#include <string.h>

void test_ac_trie_insert_empty()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "", 0), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 0);
    CU_ASSERT_EQUAL(trie->root->children->size, 0);
    ac_trie_free(trie);
}

void test_ac_trie_insert_one_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 1);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_two_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 2);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].key, 'b');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_three_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 3);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].key, 'b');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].key, 'c');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_four_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 4);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].key, 'b');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].key, 'c');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'd');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_five_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 5);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].key, 'b');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].key, 'c');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'd');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'e');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_six_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "abcdef", 6), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 6);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].key, 'a');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value, trie->root->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].key, 'b');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].key, 'c');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'd');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'e');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->size, 1);
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].key, 'f');
    CU_ASSERT_EQUAL(trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value, trie->root->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value->children->table[0].value);
    ac_trie_free(trie);
}

void test_ac_trie_insert_seven_char()
{
    ACTrie *trie = ac_trie_new();
    CU_ASSERT_EQUAL(ac_trie_insert(trie, "abcdefg", 7), 0);
    CU_ASSERT_EQUAL(trie->root->ending, true);
    CU_ASSERT_EQUAL(trie->root->height, 7);
    CU_ASSERT_EQUAL(trie->root->children->size, 1);
    C