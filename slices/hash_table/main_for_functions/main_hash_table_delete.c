
#include "../../../codebase/hash_table.h"
#include "../../../codebase/def.h"
#include <stdio.h>

int main(void) {
    HashTable *table = hash_table_create(8, NULL, NULL, NULL, NULL);

    HashTableKey key = (HashTableKey)"test_key";
    HashTableValue value = (HashTableValue)"test_value";

    int insert_result = hash_table_insert(table, key, value);
    printf("Insert result: %d\n", insert_result);

    int delete_result1 = hash_table_delete(table, key);
    printf("First delete result: %d\n", delete_result1);

    int delete_result2 = hash_table_delete(table, key);
    printf("Second delete result: %d\n", delete_result2);

    hash_table_free(table);
    return 0;
}
