
#include <stdlib.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../../codebase/ac.h"

void test_trie_free_node_recursive_empty_node()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    trie_free_node_recursive(node);

    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->children, NULL);
}

void test_trie_free_node_recursive_node_with_one_child()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child = (TrieNode *)malloc(sizeof(TrieNode));
    child->data = 'b';
    child->ending = false;
    child->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    hash_table_set(node->children, "b", child);

    trie_free_node_recursive(node);

    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->children, NULL);

    CU_ASSERT_EQUAL(child->data, 'b');
    CU_ASSERT_EQUAL(child->ending, false);
    CU_ASSERT_EQUAL(child->children, NULL);
}

void test_trie_free_node_recursive_node_with_two_children()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    hash_table_set(node->children, "b", child1);
    hash_table_set(node->children, "c", child2);

    trie_free_node_recursive(node);

    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->children, NULL);

    CU_ASSERT_EQUAL(child1->data, 'b');
    CU_ASSERT_EQUAL(child1->ending, false);
    CU_ASSERT_EQUAL(child1->children, NULL);

    CU_ASSERT_EQUAL(child2->data, 'c');
    CU_ASSERT_EQUAL(child2->ending, false);
    CU_ASSERT_EQUAL(child2->children, NULL);
}

void test_trie_free_node_recursive_node_with_two_children_and_one_grandchild()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    grandchild->data = 'd';
    grandchild->ending = false;
    grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    hash_table_set(child1->children, "d", grandchild);

    hash_table_set(node->children, "b", child1);
    hash_table_set(node->children, "c", child2);

    trie_free_node_recursive(node);

    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->children, NULL);

    CU_ASSERT_EQUAL(child1->data, 'b');
    CU_ASSERT_EQUAL(child1->ending, false);
    CU_ASSERT_EQUAL(child1->children, NULL);

    CU_ASSERT_EQUAL(child2->data, 'c');
    CU_ASSERT_EQUAL(child2->ending, false);
    CU_ASSERT_EQUAL(child2->children, NULL);

    CU_ASSERT_EQUAL(grandchild->data, 'd');
    CU_ASSERT_EQUAL(grandchild->ending, false);
    CU_ASSERT_EQUAL(grandchild->children, NULL);
}

void test_trie_free_node_recursive_node_with_two_children_and_one_grandchild_and_one_great_grandchild()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    grandchild->data = 'd';
    grandchild->ending = false;
    grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *great_grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    great_grandchild->data = 'e';
    great_grandchild->ending = false;
    great_grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    hash_table_set(child1->children, "d", grandchild);
    hash_table_set(grandchild->children, "e", great_grandchild);

    hash_table_set(node->children, "b", child1);
    hash_table_set(node->children, "c", child2);

    trie_free_node_recursive(node);

    CU_ASSERT_EQUAL(node->data, 'a');
    CU_ASSERT_EQUAL(node->ending, false);
    CU_ASSERT_EQUAL(node->children, NULL);

    CU_ASSERT_EQUAL(child1->data, 'b');
    CU_ASSERT_EQUAL(child1->ending, false);
    CU_ASSERT_EQUAL(child1->children, NULL);

    CU_ASSERT_EQUAL(child2->data, 'c');
    CU_ASSERT_EQUAL(child2->ending, false);
    CU_ASSERT_EQUAL(child2->children, NULL);

    CU_ASSERT_EQUAL(grandchild->data, 'd');
    CU_ASSERT_EQUAL(grandchild->ending, false);
    CU_ASSERT_EQUAL(grandchild->children, NULL);

    CU_ASSERT_EQUAL(great_grandchild->data, 'e');
    CU_ASSERT_EQUAL(great_grandchild->ending, false);
    CU_ASSERT_EQUAL(great_grandchild->children, NULL);
}

void test_trie_free_node_recursive_node_with_two_children_and_one_grandchild_and_one_great_grandchild_and_one_great_great_grandchild()
{
    TrieNode *node = (TrieNode *)malloc(sizeof(TrieNode));
    node->data = 'a';
    node->ending = false;
    node->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child1 = (TrieNode *)malloc(sizeof(TrieNode));
    child1->data = 'b';
    child1->ending = false;
    child1->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *child2 = (TrieNode *)malloc(sizeof(TrieNode));
    child2->data = 'c';
    child2->ending = false;
    child2->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    grandchild->data = 'd';
    grandchild->ending = false;
    grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *great_grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    great_grandchild->data = 'e';
    great_grandchild->ending = false;
    great_grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    TrieNode *great_great_grandchild = (TrieNode *)malloc(sizeof(TrieNode));
    great_great_grandchild->data = 'f';
    great_great_grandchild->ending = false;
    great_great_grandchild->children = hash_table_new(HASH_TABLE_DEFAULT_SIZE, NULL, NULL);

    hash_table_set(child1->children, "d", grandchild);
    hash_table_set(grandchild->children, "e", great_grandchild);
    hash_table_set(great_grandchild->children, "