
#include "ac_trie_insert_match_table.h"
#include "ac_trie_insert_match_table_test.h"
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"

#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static void test_ac_trie_insert_match_table_empty()
{
    char *text = "";
    int index = 0;
    int length = 0;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 0);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_one_char()
{
    char *text = "a";
    int index = 0;
    int length = 1;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 1);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_two_char()
{
    char *text = "ab";
    int index = 0;
    int length = 2;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 2);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_three_char()
{
    char *text = "abc";
    int index = 0;
    int length = 3;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 3);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    key = text_from("c");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 2);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_four_char()
{
    char *text = "abcd";
    int index = 0;
    int length = 4;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 4);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    key = text_from("c");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 2);
    text_free(key);
    key = text_from("d");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 3);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_five_char()
{
    char *text = "abcde";
    int index = 0;
    int length = 5;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 5);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    key = text_from("c");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 2);
    text_free(key);
    key = text_from("d");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 3);
    text_free(key);
    key = text_from("e");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 4);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_six_char()
{
    char *text = "abcdef";
    int index = 0;
    int length = 6;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 6);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    key = text_from("c");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 2);
    text_free(key);
    key = text_from("d");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 3);
    text_free(key);
    key = text_from("e");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 4);
    text_free(key);
    key = text_from("f");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 5);
    text_free(key);
    hash_table_free(match_table);
}

static void test_ac_trie_insert_match_table_seven_char()
{
    char *text = "abcdefg";
    int index = 0;
    int length = 7;
    HashTable *match_table = hash_table_new(HASH_TABLE_DEFAULT_SIZE,
                                           (HashTableValueFreeFunc)arraylist_free,
                                           (HashTableKeyFreeFunc)text_free);
    ac_trie_insert_match_table(text, index, length, match_table);
    CU_ASSERT_EQUAL(hash_table_size(match_table), 7);
    Text *key = text_from("a");
    ArrayList *value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 0);
    text_free(key);
    key = text_from("b");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 1);
    text_free(key);
    key = text_from("c");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value), 1);
    CU_ASSERT_EQUAL(*(int *)arraylist_get(value, 0), 2);
    text_free(key);
    key = text_from("d");
    value = (ArrayList *)hash_table_get(match_table, key);
    CU_ASSERT_PTR_NOT_NULL_FATAL(value);
    CU_ASSERT_EQUAL(arraylist_size(value