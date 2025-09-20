
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>
#include <stdbool.h>
#include <assert.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _ACTrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    unsigned int height;
    HashTable *children;
    struct _ACTrieNode *failure;
} ACTrieNode;

typedef struct _ACTrie {
    ACTrieNode *root;
} ACTrie;

typedef struct _String {
    /** The pattern string. */
    char *data;
    /** The length of pattern string. */
    unsigned int length;
} String;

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

static void ac_trie_insert(ACTrie *trie, String *str)
{
    ACTrieNode *node = trie->root;
    for (unsigned int i = 0; i < str->length; i++) {
        char ch = str->data[i];
        if (hash_table_get(node->children, &ch) == NULL) {
            ACTrieNode *new_node = ac_trie_new_node(ch);
            hash_table_put(node->children, &ch, new_node);
        }
        node = hash_table_get(node->children, &ch);
    }
    node->ending = true;
}

static bool ac_trie_delete(ACTrie *trie, String *str)
{
    // Placeholder for delete function implementation
    return false;
}

static void test_ac_trie_delete_empty()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = ac_trie_new_node('a');
    String *str = (String *)malloc(sizeof(String));
    str->data = "abc";
    str->length = 3;
    ac_trie_insert(trie, str);
    assert_true(ac_trie_delete(trie, str) == true);
    free(trie);
    free(str);
}

static void test_ac_trie_delete_non_empty()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = ac_trie_new_node('a');
    String *str = (String *)malloc(sizeof(String));
    str->data = "abc";
    str->length = 3;
    ac_trie_insert(trie, str);
    assert_true(ac_trie_delete(trie, str) == true);
    free(trie);
    free(str);
}

static void test_ac_trie_delete_not_found()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = ac_trie_new_node('a');
    String *str = (String *)malloc(sizeof(String));
    str->data = "xyz";
    str->length = 3;
    assert_true(ac_trie_delete(trie, str) == false);
    free(trie);
    free(str);
}

int main(int argc, char *argv[])
{
    CU_pSuite pSuite = NULL;
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    pSuite = CU_add_suite("Suite_ac_trie_delete", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_ac_trie_delete_empty", test_ac_trie_delete_empty)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_ac_trie_delete_non_empty", test_ac_trie_delete_non_empty)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_ac_trie_delete_not_found", test_ac_trie_delete_not_found)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
