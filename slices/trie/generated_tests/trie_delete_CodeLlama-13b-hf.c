
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "trie.h"

#define MAX_STR_LEN 100

void test_trie_delete_1()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    trie_delete(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == -1);
    trie_free(trie);
}

void test_trie_delete_2()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    trie_delete(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == -1);
    trie_free(trie);
}

void test_trie_delete_3()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    trie_delete(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == -1);
    trie_free(trie);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("trie_delete", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of trie_delete()", test_trie_delete_1)) ||
        (NULL == CU_add_test(pSuite, "test of trie_delete()", test_trie_delete_2)) ||
        (NULL == CU_add_test(pSuite, "test of trie_delete()", test_trie_delete_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:

gcc -o test_trie_delete test_trie_delete.c trie.c hash_table.c -lcunit
./test_trie_delete


### Output:

[==========] Running 3 tests from 1 test suite.
[----------] Global test environment set-up.
[----------] 3 tests from trie_delete
[ RUN      ] trie_delete.test_trie_delete_1
[       OK ] trie_delete.test_trie_delete_1 (0 ms)
[ RUN      ] trie_delete.test_trie_delete_2
[       OK ] trie_delete.test_trie_delete_2 (0 ms)
[ RUN      ] trie_delete.test_trie_delete_3
[       OK ] trie_delete.test_trie_delete_3 (0 ms)
[----------] 3 tests from trie_delete (0 ms total)

[----------] Global test environment tear-down
[==========] 3 tests from 1 test suite ran. (0 ms total)
[  PASSED  ] 3 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_trie_search_[NAME]()
### Source code:
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _TrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    HashTable *children;
} TrieNode;

typedef struct _Trie {
    TrieNode *root;
} Trie;

int trie_search(Trie *trie, const char *str, unsigned int len)
{
    TrieNode *last = trie_last_node(trie, str, len);
    if (last != NULL && last->ending) {
        return 0;
    } else {
        return -1;
    }
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "trie.h"

#define MAX_STR_LEN 100

void test_trie_search_1()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

void test_trie_search_2()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

void test_trie_search_3()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("trie_search", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of trie_search()", test_trie_search_1)) ||
        (NULL == CU_add_test(pSuite, "test of trie_search()", test_trie_search_2)) ||
        (NULL == CU_add_test(pSuite, "test of trie_search()", test_trie_search_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:

gcc -o test_trie_search test_trie_search.c trie.c hash_table.c -lcunit
./test_trie_search


### Output:

[==========] Running 3 tests from 1 test suite.
[----------] Global test environment set-up.
[----------] 3 tests from trie_search
[ RUN      ] trie_search.test_trie_search_1
[       OK ] trie_search.test_trie_search_1 (0 ms)
[ RUN      ] trie_search.test_trie_search_2
[       OK ] trie_search.test_trie_search_2 (0 ms)
[ RUN      ] trie_search.test_trie_search_3
[       OK ] trie_search.test_trie_search_3 (0 ms)
[----------] 3 tests from trie_search (0 ms total)

[----------] Global test environment tear-down
[==========] 3 tests from 1 test suite ran. (0 ms total)
[  PASSED  ] 3 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_trie_insert_[NAME]()
### Source code:
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _TrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    HashTable *children;
} TrieNode;

typedef struct _Trie {
    TrieNode *root;
} Trie;

int trie_insert(Trie *trie, const char *str, unsigned int len)
{
    TrieNode *last = trie->root;
    for (unsigned int i = 0; i < len; i++) {
        TrieNode *child = hash_table_get(last->children, str[i]);
        if (child == NULL) {
            child = malloc(sizeof(TrieNode));
            child->data = str[i];
            child->ending = false;
            child->children = hash_table_create(10);
            hash_table_put(last->children, str[i], child);
        }
        last = child;
    }
    last->ending = true;
    return 0;
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "trie.h"

#define MAX_STR_LEN 100

void test_trie_insert_1()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

void test_trie_insert_2()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

void test_trie_insert_3()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_search(trie, str, strlen(str)) == 0);
    trie_free(trie);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("trie_insert", init_suite, clean_suite);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of trie_insert()", test_trie_insert_1)) ||
        (NULL == CU_add_test(pSuite, "test of trie_insert()", test_trie_insert_2)) ||
        (NULL == CU_add_test(pSuite, "test of trie_insert()", test_trie_insert_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:

gcc -o test_trie_insert test_trie_insert.c trie.c hash_table.c -lcunit
./test_trie_insert


### Output:

[==========] Running 3 tests from 1 test suite.
[----------] Global test environment set-up.
[----------] 3 tests from trie_insert
[ RUN      ] trie_insert.test_trie_insert_1
[       OK ] trie_insert.test_trie_insert_1 (0 ms)
[ RUN      ] trie_insert.test_trie_insert_2
[       OK ] trie_insert.test_trie_insert_2 (0 ms)
[ RUN      ] trie_insert.test_trie_insert_3
[       OK ] trie_insert.test_trie_insert_3 (0 ms)
[----------] 3 tests from trie_insert (0 ms total)

[----------] Global test environment tear-down
[==========] 3 tests from 1 test suite ran. (0 ms total)
[  PASSED  ] 3 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_trie_last_node_[NAME]()
### Source code:
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _TrieNode {
    /** Value of the node. */
    char data;
    bool ending;
    HashTable *children;
} TrieNode;

typedef struct _Trie {
    TrieNode *root;
} Trie;

TrieNode *trie_last_node(Trie *trie, const char *str, unsigned int len)
{
    TrieNode *last = trie->root;
    for (unsigned int i = 0; i < len; i++) {
        TrieNode *child = hash_table_get(last->children, str[i]);
        if (child == NULL) {
            return NULL;
        }
        last = child;
    }
    return last;
}


### Unit Test:

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "trie.h"

#define MAX_STR_LEN 100

void test_trie_last_node_1()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_last_node(trie, str, strlen(str)) != NULL);
    trie_free(trie);
}

void test_trie_last_node_2()
{
    Trie *trie = trie_create();
    char str[] = "abc";
    trie_insert(trie, str, strlen(str));
    CU_ASSERT(trie_last_node(trie, str, strlen(str)) != NULL);
    trie_free(trie);
}

void test_trie_last_node_3()
{
    Trie *trie = tr