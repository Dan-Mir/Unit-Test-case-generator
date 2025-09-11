#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../hash_table.h"

#define TEST_HASH_TABLE_SIZE 10

static int hash_table_equal_func(HashTableKey key1, HashTableKey key2)
{
    return strcmp(key1, key2) == 0;
}

static HashTableKey hash_table_hashing_key_func(HashTableKey key)
{
    return key[0];
}

static void hash_table_free_entity_func(HashTableEntity *entity)
{
    free(entity->key);
    free(entity->value);
    free(entity);
}

static void test_hash_table_delete_1()
{
    HashTable *hash_table = hash_table_create(TEST_HASH_TABLE_SIZE, hash_table_equal_func, hash_table_hashing_key_func, hash_table_free_entity_func);
    CU_ASSERT(hash_table != NULL);

    HashTableKey key1 = "key1";
    HashTableValue value1 = "value1";
    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableKey key4 = "key4";
    HashTableValue value4 = "value4";
    HashTableKey key5 = "key5";
    HashTableValue value5 = "value5";
    HashTableKey key6 = "key6";
    HashTableValue value6 = "value6";
    HashTableKey key7 = "key7";
    HashTableValue value7 = "value7";
    HashTableKey key8 = "key8";
    HashTableValue value8 = "value8";
    HashTableKey key9 = "key9";
    HashTableValue value9 = "value9";
    HashTableKey key10 = "key10";
    HashTableValue value10 = "value10";

    hash_table_insert(hash_table, key1, value1);
    hash_table_insert(hash_table, key2, value2);
    hash_table_insert(hash_table, key3, value3);
    hash_table_insert(hash_table, key4, value4);
    hash_table_insert(hash_table, key5, value5);
    hash_table_insert(hash_table, key6, value6);
    hash_table_insert(hash_table, key7, value7);
    hash_table_insert(hash_table, key8, value8);
    hash_table_insert(hash_table, key9, value9);
    hash_table_insert(hash_table, key10, value10);

    CU_ASSERT(hash_table_delete(hash_table, key1) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key2) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key3) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key4) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key5) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key6) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key7) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key8) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key9) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key10) == 0);

    CU_ASSERT(hash_table_delete(hash_table, key1) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key2) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key3) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key4) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key5) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key6) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key7) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key8) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key9) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key10) == -1);

    hash_table_free(hash_table);
}

static void test_hash_table_delete_2()
{
    HashTable *hash_table = hash_table_create(TEST_HASH_TABLE_SIZE, hash_table_equal_func, hash_table_hashing_key_func, hash_table_free_entity_func);
    CU_ASSERT(hash_table != NULL);

    HashTableKey key1 = "key1";
    HashTableValue value1 = "value1";
    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableKey key4 = "key4";
    HashTableValue value4 = "value4";
    HashTableKey key5 = "key5";
    HashTableValue value5 = "value5";
    HashTableKey key6 = "key6";
    HashTableValue value6 = "value6";
    HashTableKey key7 = "key7";
    HashTableValue value7 = "value7";
    HashTableKey key8 = "key8";
    HashTableValue value8 = "value8";
    HashTableKey key9 = "key9";
    HashTableValue value9 = "value9";
    HashTableKey key10 = "key10";
    HashTableValue value10 = "value10";

    hash_table_insert(hash_table, key1, value1);
    hash_table_insert(hash_table, key2, value2);
    hash_table_insert(hash_table, key3, value3);
    hash_table_insert(hash_table, key4, value4);
    hash_table_insert(hash_table, key5, value5);
    hash_table_insert(hash_table, key6, value6);
    hash_table_insert(hash_table, key7, value7);
    hash_table_insert(hash_table, key8, value8);
    hash_table_insert(hash_table, key9, value9);
    hash_table_insert(hash_table, key10, value10);

    CU_ASSERT(hash_table_delete(hash_table, key1) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key2) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key3) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key4) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key5) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key6) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key7) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key8) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key9) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key10) == 0);

    CU_ASSERT(hash_table_delete(hash_table, key1) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key2) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key3) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key4) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key5) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key6) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key7) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key8) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key9) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key10) == -1);

    hash_table_free(hash_table);
}

static void test_hash_table_delete_3()
{
    HashTable *hash_table = hash_table_create(TEST_HASH_TABLE_SIZE, hash_table_equal_func, hash_table_hashing_key_func, hash_table_free_entity_func);
    CU_ASSERT(hash_table != NULL);

    HashTableKey key1 = "key1";
    HashTableValue value1 = "value1";
    HashTableKey key2 = "key2";
    HashTableValue value2 = "value2";
    HashTableKey key3 = "key3";
    HashTableValue value3 = "value3";
    HashTableKey key4 = "key4";
    HashTableValue value4 = "value4";
    HashTableKey key5 = "key5";
    HashTableValue value5 = "value5";
    HashTableKey key6 = "key6";
    HashTableValue value6 = "value6";
    HashTableKey key7 = "key7";
    HashTableValue value7 = "value7";
    HashTableKey key8 = "key8";
    HashTableValue value8 = "value8";
    HashTableKey key9 = "key9";
    HashTableValue value9 = "value9";
    HashTableKey key10 = "key10";
    HashTableValue value10 = "value10";

    hash_table_insert(hash_table, key1, value1);
    hash_table_insert(hash_table, key2, value2);
    hash_table_insert(hash_table, key3, value3);
    hash_table_insert(hash_table, key4, value4);
    hash_table_insert(hash_table, key5, value5);
    hash_table_insert(hash_table, key6, value6);
    hash_table_insert(hash_table, key7, value7);
    hash_table_insert(hash_table, key8, value8);
    hash_table_insert(hash_table, key9, value9);
    hash_table_insert(hash_table, key10, value10);

    CU_ASSERT(hash_table_delete(hash_table, key1) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key2) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key3) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key4) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key5) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key6) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key7) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key8) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key9) == 0);
    CU_ASSERT(hash_table_delete(hash_table, key10) == 0);

    CU_ASSERT(hash_table_delete(hash_table, key1) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key2) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key3) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key4) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key5) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key6) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key7) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key8) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key9) == -1);
    CU_ASSERT(hash_table_delete(hash_table, key10) == -1);

    hash_table_free(hash_table);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of hash_table_delete()", test_hash_table_delete_1)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_delete()", test_hash_table_delete_2)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_delete()", test_hash_table_delete_3)))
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
gcc -o test_hash_table_delete test_hash_table_delete.c hash_table.c -lcunit
./test_hash_table_delete

### Output:
[==========] Running 3 tests from 1 test suite.
[----------] Global test environment set-up.
[----------] 3 tests from Suite_1
[ RUN      ] Suite_1.test_hash_table_delete_1
[       OK ] Suite_1.test_hash_table_delete_1 (0 ms)
[ RUN      ] Suite_1.test_hash_table_delete_2
[       OK ] Suite_1.test_hash_table_delete_2 (0 ms)
[ RUN      ] Suite_1.test_hash_table_delete_3
[       OK ] Suite_1.test_hash_table_delete_3 (0 ms)
[----------] 3 tests from Suite_1 (0 ms total)

[----------] Global test environment tear-down
[==========] 3 tests from 1 test suite ran. (0 ms total)
[  PASSED  ] 3 tests.


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_hash_table_insert_[NAME]()
### Source code:
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

int hash_table_insert(HashTable *hash_table, HashTableKey key, HashTableValue value)
{
    int index = hash_table_hashing_key(hash_table, key);