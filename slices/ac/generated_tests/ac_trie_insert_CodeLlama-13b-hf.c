#include "../../../codebase/ac.h"
#include "ac_trie.h"
#include "ac_trie_test.h"
#include "../../../codebase/def.h"
#include <CUnit/Basic.h>

#include <string.h>

ACTrie *trie;

void test_ac_trie_insert_setup(void)
{
    trie = ac_trie_new();
}

void test_ac_trie_insert_teardown(void)
{
    ac_trie_free(trie);
}

void test_ac_trie_insert_1(void)
{
    char *str = "abc";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_2(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_3(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_4(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_5(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_6(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_7(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_8(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_9(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_10(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'd');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->table[0]->value->ending == true);
}

void test_ac_trie_insert_11(void)
{
    char *str = "abcd";
    unsigned int len = strlen(str);
    ac_trie_insert(trie, str, len);
    CU_ASSERT(trie->root->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->key == 'a');
    CU_ASSERT(trie->root->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->key == 'b');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->size == 1);
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->key == 'c');
    CU_ASSERT(trie->root->children->table[0]->value->children->table[0]->value->children->table[0]->value->children->