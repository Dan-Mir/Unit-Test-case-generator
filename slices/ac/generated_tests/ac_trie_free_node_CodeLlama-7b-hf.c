
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../../codebase/ac.h"
#include "../../../codebase/ac_trie.h"
#include "../../../codebase/ac_trie_test.h"

void test_ac_trie_free_node_null()
{
    ac_trie_free_node(NULL);
}

void test_ac_trie_free_node_empty()
{
    ACTrieNode *node = ac_trie_create_node();
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    node->value = "value";
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    node->value = "value";
    node->value_len = 5;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    ACTrieNode *child4 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    hash_table_put(node->children, "d", child4);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

void test_ac_trie_free_node_with_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value_and_value_len_and_is_end_and_children_and_value()
{
    ACTrieNode *node = ac_trie_create_node();
    ACTrieNode *child = ac_trie_create_node();
    ACTrieNode *child2 = ac_trie_create_node();
    ACTrieNode *child3 = ac_trie_create_node();
    ACTrieNode *child4 = ac_trie_create_node();
    ACTrieNode *child5 = ac_trie_create_node();
    hash_table_put(node->children, "a", child);
    hash_table_put(node->children, "b", child2);
    hash_table_put(node->children, "c", child3);
    hash_table_put(node->children, "d", child4);
    hash_table_put(node->children, "e", child5);
    node->value = "value";
    node->value_len = 5;
    node->is_end = 1;
    ac_trie_free_node(node);
}

int main() {
    CU_initialize_registry