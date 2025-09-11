
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

unsigned int hash_table_size(const HashTable *hash_table)
{
    return hash_table->length;
}

void test_hash_table_size_empty()
{
    HashTable *hash_table = hash_table_create(10);
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 0);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_one()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key", "value");
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 1);
    hash_table_destroy(hash_table);
}

void test_hash_table_size_many()
{
    HashTable *hash_table = hash_table_create(10);
    hash_table_insert(hash_table, "key1", "value1");
    hash_table_insert(hash_table, "key2", "value2");
    hash_table_insert(hash_table, "key3", "value3");
    CU_ASSERT_EQUAL(hash_table_size(hash_table), 3);
    hash_table_destroy(hash_table);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_hash_table_size", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (!CU_add_test(pSuite, "test_hash_table_size_empty", test_hash_table_size_empty) ||
        !CU_add_test(pSuite, "test_hash_table_size_one", test_hash_table_size_one) ||
        !CU_add_test(pSuite, "test_hash_table_size_many", test_hash_table_size_many)) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
