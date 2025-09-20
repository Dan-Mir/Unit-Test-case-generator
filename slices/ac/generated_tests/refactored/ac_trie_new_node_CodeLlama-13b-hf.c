
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"

static ACTrieNode *ac_trie_new_node(char ch)
{
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node->data = ch;
    node->ending = false;
    node->height = 0;
    node->failure = NULL;

    node->children = hash_table_new(
        hash_char,
        char_equal,
        free,
        NULL); /** value will be freed in root's recursive free func. */
    return node;
}

static void test_ac_trie_new_node_1()
{
    ACTrieNode *node = ac_trie_new_node('a');
    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->height, 0);
    CU_ASSERT_EQUAL(node->failure, NULL);
    CU_ASSERT_EQUAL(node->children->size, 0);
    CU_ASSERT_EQUAL(node->children->capacity, 10);
    CU_ASSERT_EQUAL(node->children->hash_func, hash_char);
    CU_ASSERT_EQUAL(node->children->key_equal, char_equal);
    CU_ASSERT_EQUAL(node->children->key_free_func, free);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_free_func, NULL);
    CU_ASSERT_EQUAL(node->children->key_clone_func, NULL);
    CU_ASSERT_EQUAL(node->children->value_clone_func