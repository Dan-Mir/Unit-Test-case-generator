
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/hash_table.h"

static void test_hash_table_free_entity_null_hash_table(void)
{
    HashTableEntity *entity = NULL;
    hash_table_free_entity(NULL, entity);
}

static void test_hash_table_free_entity_null_entity(void)
{
    HashTable *hash_table = NULL;
    hash_table_free_entity(hash_table, NULL);
}

static void test_hash_table_free_entity_null_key_and_value(void)
{
    HashTable *hash_table = NULL;
    HashTableEntity *entity = NULL;
    hash_table_free_entity(hash_table, entity);
}

static void test_hash_table_free_entity_null_key(void)
{
    HashTable *hash_table = NULL;
    HashTableEntity *entity = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = NULL;
    entity->value = (void *)malloc(sizeof(int));
    entity->next = NULL;
    hash_table_free_entity(hash_table, entity);
}

static void test_hash_table_free_entity_null_value(void)
{
    HashTable *hash_table = NULL;
    HashTableEntity *entity = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (void *)malloc(sizeof(int));
    entity->value = NULL;
    entity->next = NULL;
    hash_table_free_entity(hash_table, entity);
}

static void test_hash_table_free_entity_null_key_and_value(void)
{
    HashTable *hash_table = NULL;
    HashTableEntity *entity = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = NULL;
    entity->value = NULL;
    entity->next = NULL;
    hash_table_free_entity(hash_table, entity);
}

static void test_hash_table_free_entity_normal(void)
{
    HashTable *hash_table = NULL;
    HashTableEntity *entity = NULL;
    entity = (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = (void *)malloc(sizeof(int));
    entity->value = (void *)malloc(sizeof(int));
    entity->next = NULL;
    hash_table_free_entity(hash_table, entity);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_hash_table_free_entity", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null hash_table",
                             test_hash_table_free_entity_null_hash_table)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null entity",
                             test_hash_table_free_entity_null_entity)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null key and value",
                             test_hash_table_free_entity_null_key_and_value)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null key",
                             test_hash_table_free_entity_null_key)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null value",
                             test_hash_table_free_entity_null_value)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with null key and value",
                             test_hash_table_free_entity_null_key_and_value)) ||
        (NULL == CU_add_test(pSuite, "test of hash_table_free_entity with normal input",
                             test_hash_table_free_entity_normal)))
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
