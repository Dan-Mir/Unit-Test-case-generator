
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_trie_delete_empty()
{
    Trie *trie = trie_create();
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    trie_destroy(trie);
}

void test_trie_delete_not_exist()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    CU_ASSERT_EQUAL(trie_delete(trie, "b", 1), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    trie_insert(trie, "abcde", 5);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    trie_insert(trie, "abcde", 5);
    trie_insert(trie, "abcdef", 6);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child_and_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    trie_insert(trie, "abcde", 5);
    trie_insert(trie, "abcdef", 6);
    trie_insert(trie, "abcdefg", 7);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child_and_child_and_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    trie_insert(trie, "abcde", 5);
    trie_insert(trie, "abcdef", 6);
    trie_insert(trie, "abcdefg", 7);
    trie_insert(trie, "abcdefgh", 8);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefgh", 8), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefgh", 8), -1);
    trie_destroy(trie);
}

void test_trie_delete_one_node_with_child_and_child_and_child_and_child_and_child_and_child_and_child_and_child()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "ab", 2);
    trie_insert(trie, "abc", 3);
    trie_insert(trie, "abcd", 4);
    trie_insert(trie, "abcde", 5);
    trie_insert(trie, "abcdef", 6);
    trie_insert(trie, "abcdefg", 7);
    trie_insert(trie, "abcdefgh", 8);
    trie_insert(trie, "abcdefghi", 9);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "a", 1), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "ab", 2), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abc", 3), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcd", 4), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcde", 5), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdef", 6), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefg", 7), -1);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefgh", 8), 0);
    CU_ASSERT_EQUAL(trie_delete(trie, "abcdefgh", 8), -1);
    CU_ASSERT_EQUAL(trie_delete(tr