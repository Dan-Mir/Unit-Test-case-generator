
#include "../../../codebase/ac_trie.h"
#include "../../../codebase/cunit.h"
#include "../../../codebase/cunit_array.h"
#include "../../../codebase/cunit_string.h"
#include <stdlib.h>
#include <stdbool.h>

ACTrie *ac_trie_create()
{
    ACTrie *trie = malloc(sizeof(ACTrie));
    trie->root = malloc(sizeof(ACTrieNode));
    trie->root->data = '\0';
    trie->root->ending = false;
    trie->root->height = 0;
    trie->root->children = hash_table_create(1000, NULL, NULL);
    trie->root->failure = NULL;
    return trie;
}

void ac_trie_destroy(ACTrie *trie)
{
    if (trie == NULL) {
        return;
    }
    if (trie->root != NULL) {
        hash_table_destroy(trie->root->children);
        free(trie->root);
    }
    free(trie);
}

void test_ac_trie_last_node_1()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_2()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_3()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_4()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_5()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_6()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_7()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_8()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_9()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_10()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_11()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_12()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_13()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_14()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_15()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_16()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_17()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_18()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_19()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_20()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_21()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_22()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_23()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_24()
{
    ACTrie *trie = ac_trie_create();
    char *str = "abc";
    unsigned int len = 3;
    ACTrieNode *node = ac_trie_last_node(trie, str, len);
    CU_ASSERT(node == NULL);
    ac_trie_destroy(trie);
}

void test_ac_trie_last_node_25()
{
    ACTrie *trie