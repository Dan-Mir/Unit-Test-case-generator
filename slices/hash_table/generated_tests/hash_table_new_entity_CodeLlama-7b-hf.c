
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

HashTableEntity *hash_table_new_entity(HashTableKey key,
                                              HashTableValue value)
{
    HashTableEntity *entity =
        (HashTableEntity *)malloc(sizeof(HashTableEntity));
    entity->key = key;
    entity->value = value;
    entity->next = NULL;
    return entity;
}

void test_hash_table_new_entity_empty()
{
    HashTableEntity *entity = hash_table_new_entity(0, 0);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, 0);
    CU_ASSERT_EQUAL(entity->value, 0);
    CU_ASSERT_PTR_NULL(entity->next);
    free(entity);
}

void test_hash_table_new_entity_non_empty()
{
    HashTableEntity *entity = hash_table_new_entity(1, 1);
    CU_ASSERT_PTR_NOT_NULL(entity);
    CU_ASSERT_EQUAL(entity->key, 1);
    CU_ASSERT_EQUAL(entity->value, 1);
    CU_ASSERT_PTR_NULL(entity->next);
    free(entity);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_hash_table_new_entity", NULL, NULL);
    if (pSuite == NULL) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    if (
        (NULL == CU_add_test(pSuite, "test_hash_table_new_entity_empty",
                            test_hash_table_new_entity_empty)) ||
        (NULL == CU_add_test(pSuite, "test_hash_table_new_entity_non_empty",
                            test_hash_table_new_entity_non_empty))) {
        CU_cleanup_registry();
        return CU_get_error();
    }
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
