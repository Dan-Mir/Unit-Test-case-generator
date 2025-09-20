
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"

#define MAX_TEST_CASES 100

static int init_suite(void)
{
    return 0;
}

static int clean_suite(void)
{
    return 0;
}

static void test_hash_table_new_entity_1(void)
{
    HashTableEntity *entity = hash_table_new_entity(1, 1);
    CU_ASSERT_EQUAL(entity->key, 1);
    CU_ASSERT_EQUAL(entity->value, 1);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_2(void)
{
    HashTableEntity *entity = hash_table_new_entity(2, 2);
    CU_ASSERT_EQUAL(entity->key, 2);
    CU_ASSERT_EQUAL(entity->value, 2);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_3(void)
{
    HashTableEntity *entity = hash_table_new_entity(3, 3);
    CU_ASSERT_EQUAL(entity->key, 3);
    CU_ASSERT_EQUAL(entity->value, 3);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_4(void)
{
    HashTableEntity *entity = hash_table_new_entity(4, 4);
    CU_ASSERT_EQUAL(entity->key, 4);
    CU_ASSERT_EQUAL(entity->value, 4);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_5(void)
{
    HashTableEntity *entity = hash_table_new_entity(5, 5);
    CU_ASSERT_EQUAL(entity->key, 5);
    CU_ASSERT_EQUAL(entity->value, 5);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_6(void)
{
    HashTableEntity *entity = hash_table_new_entity(6, 6);
    CU_ASSERT_EQUAL(entity->key, 6);
    CU_ASSERT_EQUAL(entity->value, 6);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_7(void)
{
    HashTableEntity *entity = hash_table_new_entity(7, 7);
    CU_ASSERT_EQUAL(entity->key, 7);
    CU_ASSERT_EQUAL(entity->value, 7);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_8(void)
{
    HashTableEntity *entity = hash_table_new_entity(8, 8);
    CU_ASSERT_EQUAL(entity->key, 8);
    CU_ASSERT_EQUAL(entity->value, 8);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_9(void)
{
    HashTableEntity *entity = hash_table_new_entity(9, 9);
    CU_ASSERT_EQUAL(entity->key, 9);
    CU_ASSERT_EQUAL(entity->value, 9);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_10(void)
{
    HashTableEntity *entity = hash_table_new_entity(10, 10);
    CU_ASSERT_EQUAL(entity->key, 10);
    CU_ASSERT_EQUAL(entity->value, 10);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_11(void)
{
    HashTableEntity *entity = hash_table_new_entity(11, 11);
    CU_ASSERT_EQUAL(entity->key, 11);
    CU_ASSERT_EQUAL(entity->value, 11);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_12(void)
{
    HashTableEntity *entity = hash_table_new_entity(12, 12);
    CU_ASSERT_EQUAL(entity->key, 12);
    CU_ASSERT_EQUAL(entity->value, 12);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_13(void)
{
    HashTableEntity *entity = hash_table_new_entity(13, 13);
    CU_ASSERT_EQUAL(entity->key, 13);
    CU_ASSERT_EQUAL(entity->value, 13);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_14(void)
{
    HashTableEntity *entity = hash_table_new_entity(14, 14);
    CU_ASSERT_EQUAL(entity->key, 14);
    CU_ASSERT_EQUAL(entity->value, 14);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_15(void)
{
    HashTableEntity *entity = hash_table_new_entity(15, 15);
    CU_ASSERT_EQUAL(entity->key, 15);
    CU_ASSERT_EQUAL(entity->value, 15);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_16(void)
{
    HashTableEntity *entity = hash_table_new_entity(16, 16);
    CU_ASSERT_EQUAL(entity->key, 16);
    CU_ASSERT_EQUAL(entity->value, 16);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_17(void)
{
    HashTableEntity *entity = hash_table_new_entity(17, 17);
    CU_ASSERT_EQUAL(entity->key, 17);
    CU_ASSERT_EQUAL(entity->value, 17);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_18(void)
{
    HashTableEntity *entity = hash_table_new_entity(18, 18);
    CU_ASSERT_EQUAL(entity->key, 18);
    CU_ASSERT_EQUAL(entity->value, 18);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_19(void)
{
    HashTableEntity *entity = hash_table_new_entity(19, 19);
    CU_ASSERT_EQUAL(entity->key, 19);
    CU_ASSERT_EQUAL(entity->value, 19);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_20(void)
{
    HashTableEntity *entity = hash_table_new_entity(20, 20);
    CU_ASSERT_EQUAL(entity->key, 20);
    CU_ASSERT_EQUAL(entity->value, 20);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_21(void)
{
    HashTableEntity *entity = hash_table_new_entity(21, 21);
    CU_ASSERT_EQUAL(entity->key, 21);
    CU_ASSERT_EQUAL(entity->value, 21);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_22(void)
{
    HashTableEntity *entity = hash_table_new_entity(22, 22);
    CU_ASSERT_EQUAL(entity->key, 22);
    CU_ASSERT_EQUAL(entity->value, 22);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_23(void)
{
    HashTableEntity *entity = hash_table_new_entity(23, 23);
    CU_ASSERT_EQUAL(entity->key, 23);
    CU_ASSERT_EQUAL(entity->value, 23);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_24(void)
{
    HashTableEntity *entity = hash_table_new_entity(24, 24);
    CU_ASSERT_EQUAL(entity->key, 24);
    CU_ASSERT_EQUAL(entity->value, 24);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_25(void)
{
    HashTableEntity *entity = hash_table_new_entity(25, 25);
    CU_ASSERT_EQUAL(entity->key, 25);
    CU_ASSERT_EQUAL(entity->value, 25);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_26(void)
{
    HashTableEntity *entity = hash_table_new_entity(26, 26);
    CU_ASSERT_EQUAL(entity->key, 26);
    CU_ASSERT_EQUAL(entity->value, 26);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_27(void)
{
    HashTableEntity *entity = hash_table_new_entity(27, 27);
    CU_ASSERT_EQUAL(entity->key, 27);
    CU_ASSERT_EQUAL(entity->value, 27);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_28(void)
{
    HashTableEntity *entity = hash_table_new_entity(28, 28);
    CU_ASSERT_EQUAL(entity->key, 28);
    CU_ASSERT_EQUAL(entity->value, 28);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_29(void)
{
    HashTableEntity *entity = hash_table_new_entity(29, 29);
    CU_ASSERT_EQUAL(entity->key, 29);
    CU_ASSERT_EQUAL(entity->value, 29);
    CU_ASSERT_EQUAL(entity->next, NULL);
    free(entity);
}

static void test_hash_table_new_entity_30(void