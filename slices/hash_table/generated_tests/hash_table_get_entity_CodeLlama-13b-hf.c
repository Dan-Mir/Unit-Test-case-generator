#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "CUnit/Basic.h"
#include "../codebase/hash_table.h"
#include "../codebase/def.h"

#define HASH_TABLE_SIZE 10

static HashTable *hash_table;

static int hash_table_hashing_key_test(HashTableKey key)
{
    return key % HASH_TABLE_SIZE;
}

static int hash_table_equal_func_test(HashTableKey key1, HashTableKey key2)
{
    return key1 == key2;
}

static void hash_table_init_test(void)
{
    hash_table = hash_table_init(HASH_TABLE_SIZE,
                                 hash_table_hashing_key_test,
                                 hash_table_equal_func_test);
}

static void hash_table_insert_test(void)
{
    HashTableEntity *entity = malloc(sizeof(HashTableEntity));
    entity->key = 1;
    entity->value = 1;
    entity->next = NULL;
    hash_table_insert(hash_table, entity);
}

static void hash_table_get_entity_test(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 1);
    CU_ASSERT(entity != NULL);
    CU_ASSERT(entity->key == 1);
    CU_ASSERT(entity->value == 1);
}

static void hash_table_get_entity_not_found_test(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 2);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_test(void)
{
    HashTableEntity *entity = malloc(sizeof(HashTableEntity));
    entity->key = 2;
    entity->value = 2;
    entity->next = NULL;
    hash_table_insert(hash_table, entity);

    entity = hash_table_get_entity(hash_table, 2);
    CU_ASSERT(entity != NULL);
    CU_ASSERT(entity->key == 2);
    CU_ASSERT(entity->value == 2);
}

static void hash_table_get_entity_multiple_not_found_test(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 3);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test2(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 4);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test3(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 5);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test4(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 6);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test5(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 7);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test6(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 8);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test7(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 9);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test8(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 10);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test9(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 11);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test10(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 12);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test11(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 13);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test12(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 14);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test13(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 15);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test14(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 16);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test15(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 17);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test16(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 18);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test17(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 19);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test18(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 20);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test19(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 21);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test20(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 22);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test21(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 23);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test22(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 24);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test23(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 25);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test24(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 26);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test25(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 27);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test26(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 28);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test27(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 29);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test28(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 30);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test29(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 31);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test30(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 32);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test31(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 33);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test32(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 34);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test33(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 35);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test34(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 36);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test35(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 37);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test36(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 38);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test37(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 39);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test38(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 40);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test39(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 41);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test40(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 42);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test41(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 43);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test42(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 44);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test43(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 45);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test44(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 46);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test45(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 47);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test46(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 48);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test47(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 49);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test48(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 50);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test49(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 51);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test50(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 52);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test51(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 53);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test52(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 54);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test53(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 55);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test54(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 56);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_multiple_not_found_test55(void)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, 57);
    CU_ASSERT(entity == NULL);
}

static void hash_table_get_entity_