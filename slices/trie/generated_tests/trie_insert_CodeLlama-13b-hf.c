#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "trie.h"

static Trie *trie;

static void test_trie_insert_1()
{
    char *str = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_2()
{
    char *str = "abcd";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_3()
{
    char *str = "ab";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_4()
{
    char *str = "abcd";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_5()
{
    char *str = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_6()
{
    char *str = "abcd";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_7()
{
    char *str = "ab";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_8()
{
    char *str = "abcd";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == trie_char_dup('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value == trie_new_node('b'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('c'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == trie_char_dup('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value == trie_new_node('d'));
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 0);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

static void test_trie_insert_9()
{
    char *str = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == trie_char_dup('a'));
    CU_ASSERT(trie->root->children->table[0]->value == trie_new_node('a'));
    CU_ASSERT(trie->root->children