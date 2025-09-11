
#include <stdio.h>

#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/Automated.h>
#include "../codebase/ac.h"
#include "../codebase/def.h"

ACTrie *ac_trie_create()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    trie->root->data = '\0';
    trie->root->ending = false;
    trie->root->height = 0;
    trie->root->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    trie->root->failure = NULL;
    return trie;
}

void ac_trie_insert(ACTrie *trie, String *pattern)
{
    ACTrieNode *node = trie->root;
    for (unsigned int i = 0; i < pattern->length; i++) {
        char data = pattern->data[i];
        ACTrieNode *child = (ACTrieNode *)hash_table_get(node->children, data);
        if (child == NULL) {
            child = (ACTrieNode *)malloc(sizeof(ACTrieNode));
            child->data = data;
            child->ending = false;
            child->height = node->height + 1;
            child->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
            child->failure = NULL;
            hash_table_put(node->children, data, child);
        }
        node = child;
    }
    node->ending = true;
}

void ac_trie_build_failure_links(ACTrie *trie)
{
    Queue *queue = queue_create();
    ac_trie_push_to_queue(queue, trie->root);
    while (!queue_is_empty(queue)) {
        ACTrieNode *node = (ACTrieNode *)queue_pop_head(queue);
        for (HashTableEntity *iterator = hash_table_first_entity(node->children);
             iterator != NULL;
             iterator = hash_table_next_entity(node->children, iterator)) {
            ACTrieNode *child = (ACTrieNode *)iterator->value;
            ac_trie_push_to_queue(queue, child);
            ACTrieNode *failure = node->failure;
            while (failure != NULL) {
                ACTrieNode *failure_child = (ACTrieNode *)hash_table_get(failure->children, child->data);
                if (failure_child != NULL) {
                    child->failure = failure_child;
                    break;
                }
                failure = failure->failure;
            }
            if (failure == NULL) {
                child->failure = trie->root;
            }
        }
    }
    queue_destroy(queue);
}

void ac_trie_free(ACTrie *trie)
{
    ac_trie_free_recursive(trie->root);
    free(trie);
}

void ac_trie_free_recursive(ACTrieNode *node)
{
    for (HashTableEntity *iterator = hash_table_first_entity(node->children);
         iterator != NULL;
         iterator = hash_table_next_entity(node->children, iterator)) {
        ac_trie_free_recursive((ACTrieNode *)iterator->value);
    }
    hash_table_destroy(node->children);
    free(node);
}

void ac_trie_print(ACTrie *trie)
{
    ac_trie_print_recursive(trie->root, 0);
}

void ac_trie_print_recursive(ACTrieNode *node, unsigned int depth)
{
    for (unsigned int i = 0; i < depth; i++) {
        printf(" ");
    }
    printf("%c\n", node->data);
    for (HashTableEntity *iterator = hash_table_first_entity(node->children);
         iterator != NULL;
         iterator = hash_table_next_entity(node->children, iterator)) {
        ac_trie_print_recursive((ACTrieNode *)iterator->value, depth + 1);
    }
}

void ac_trie_search(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    for (unsigned int i = 0; i < text->length; i++) {
        char data = text->data[i];
        ACTrieNode *child = (ACTrieNode *)hash_table_get(node->children, data);
        if (child == NULL) {
            while (node->failure != NULL) {
                node = node->failure;
                child = (ACTrieNode *)hash_table_get(node->children, data);
                if (child != NULL) {
                    break;
                }
            }
            if (node->failure == NULL) {
                node = trie->root;
            }
        }
        node = child;
        if (node->ending) {
            printf("%d\n", i - node->height + 1);
        }
    }
}

void test_ac_trie_push_to_queue_1()
{
    Queue *queue = queue_create();
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node->data = 'a';
    node->ending = false;
    node->height = 0;
    node->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node->failure = NULL;
    ac_trie_push_to_queue(queue, node);
    CU_ASSERT_EQUAL(queue_size(queue), 1);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node);
    CU_ASSERT_EQUAL(queue_size(queue), 0);
    queue_destroy(queue);
}

void test_ac_trie_push_to_queue_2()
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node1->data = 'a';
    node1->ending = false;
    node1->height = 0;
    node1->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node1->failure = NULL;
    ACTrieNode *node2 = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node2->data = 'b';
    node2->ending = false;
    node2->height = 0;
    node2->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node2->failure = NULL;
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    CU_ASSERT_EQUAL(queue_size(queue), 2);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node1);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node2);
    CU_ASSERT_EQUAL(queue_size(queue), 0);
    queue_destroy(queue);
}

void test_ac_trie_push_to_queue_3()
{
    Queue *queue = queue_create();
    ACTrieNode *node1 = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node1->data = 'a';
    node1->ending = false;
    node1->height = 0;
    node1->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node1->failure = NULL;
    ACTrieNode *node2 = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node2->data = 'b';
    node2->ending = false;
    node2->height = 0;
    node2->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node2->failure = NULL;
    ACTrieNode *node3 = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node3->data = 'c';
    node3->ending = false;
    node3->height = 0;
    node3->children = hash_table_create(HASH_TABLE_BKDR, 1000, 0.75);
    node3->failure = NULL;
    ac_trie_push_to_queue(queue, node1);
    ac_trie_push_to_queue(queue, node2);
    ac_trie_push_to_queue(queue, node3);
    CU_ASSERT_EQUAL(queue_size(queue), 3);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node1);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node2);
    CU_ASSERT_EQUAL(queue_pop_head(queue), node3);
    CU_ASSERT_EQUAL(queue_size(queue), 0);
    queue_destroy(queue);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("AC Trie", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test ac_trie_push_to_queue_1", test_ac_trie_push_to_queue_1)) ||
        (NULL == CU_add_test(pSuite, "test ac_trie_push_to_queue_2", test_ac_trie_push_to_queue_2)) ||
        (NULL == CU_add_test(pSuite, "test ac_trie_push_to_queue_3", test_ac_trie_push_to_queue_3))) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}

int init_suite(void)
{
    return 0;
}

int clean_suite(void)
{
    return 0;
}

### Output:

$ gcc -o test_ac_trie_push_to_queue test_ac_trie_push_to_queue.c ../../../codebase/ac.c ../../../codebase/def.c ../../../codebase/queue.c ../../../codebase/hash_table.c ../../../codebase/list.c ../../../codebase/stack.c ../../../codebase/string.c ../../../codebase/utils.c -lcunit

$ ./test_ac_trie_push_to_queue





































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































































