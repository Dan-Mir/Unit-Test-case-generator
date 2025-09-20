#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HashTableEntity {
    HashTableKey key;
    HashTableValue value;
    struct _HashTableEntity *next;
} HashTableEntity;

int hash_table_set(HashTable *hash_table,
                   HashTableKey key,
                   HashTableValue value)
{
    HashTableEntity *entity = hash_table_get_entity(hash_table, key);
    if (entity) {
        if (hash_table->free_value_func && entity->value) {
            hash_table->free_value_func(entity->value);
        }
        entity->value = value;
        return 0;
    } else {
        return hash_table_insert(hash_table, key, value);
    }
}

void test_hash_table_set_1()
{
    HashTable *hash_table = hash_table_create(10, NULL, NULL);
    CU_ASSERT_PTR_NOT_NULL(hash_table);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key1", "value1"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key2", "value2"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key3", "value3"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key4", "value4"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key5", "value5"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key6", "value6"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key7", "value7"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key8", "value8"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key9", "value9"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key10", "value10"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key11", "value11"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key12", "value12"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key13", "value13"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key14", "value14"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key15", "value15"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key16", "value16"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key17", "value17"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key18", "value18"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key19", "value19"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key20", "value20"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key21", "value21"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key22", "value22"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key23", "value23"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key24", "value24"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key25", "value25"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key26", "value26"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key27", "value27"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key28", "value28"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key29", "value29"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key30", "value30"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key31", "value31"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key32", "value32"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key33", "value33"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key34", "value34"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key35", "value35"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key36", "value36"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key37", "value37"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key38", "value38"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key39", "value39"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key40", "value40"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key41", "value41"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key42", "value42"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key43", "value43"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key44", "value44"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key45", "value45"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key46", "value46"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key47", "value47"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key48", "value48"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key49", "value49"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key50", "value50"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key51", "value51"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key52", "value52"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key53", "value53"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key54", "value54"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key55", "value55"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key56", "value56"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key57", "value57"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key58", "value58"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key59", "value59"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key60", "value60"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key61", "value61"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key62", "value62"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key63", "value63"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key64", "value64"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key65", "value65"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key66", "value66"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key67", "value67"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key68", "value68"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key69", "value69"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key70", "value70"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key71", "value71"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key72", "value72"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key73", "value73"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key74", "value74"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key75", "value75"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key76", "value76"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key77", "value77"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key78", "value78"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key79", "value79"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key80", "value80"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key81", "value81"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key82", "value82"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key83", "value83"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key84", "value84"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key85", "value85"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key86", "value86"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key87", "value87"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key88", "value88"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key89", "value89"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key90", "value90"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key91", "value91"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key92", "value92"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key93", "value93"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key94", "value94"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key95", "value95"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key96", "value96"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key97", "value97"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key98", "value98"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key99", "value99"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key100", "value100"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key101", "value101"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key102", "value102"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key103", "value103"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key104", "value104"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key105", "value105"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key106", "value106"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key107", "value107"), 0);
    CU_ASSERT_EQUAL(hash_table_set(hash_table, "key108", "value108"), 0);
    CU_ASSERT_EQUAL(