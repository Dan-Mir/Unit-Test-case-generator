
#include "../test_hash_table_next_entity.h"
#include "../../codebase/hash_table.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

void test_hash_table_next_entity_1()
{
    HashTable *hash_table = hash_table_new(10, hash_table_hashing_key_string,
                                           hash_table_comparing_key_string);
    HashTableEntity *entity1 = hash_table_entity_new("key1", "value1");
    HashTableEntity *entity2 = hash_table_entity_new("key2", "value2");
    HashTableEntity *entity3 = hash_table_entity_new("key3", "value3");
    HashTableEntity *entity4 = hash_table_entity_new("key4", "value4");
    HashTableEntity *entity5 = hash_table_entity_new("key5", "value5");
    HashTableEntity *entity6 = hash_table_entity_new("key6", "value6");
    HashTableEntity *entity7 = hash_table_entity_new("key7", "value7");
    HashTableEntity *entity8 = hash_table_entity_new("key8", "value8");
    HashTableEntity *entity9 = hash_table_entity_new("key9", "value9");
    HashTableEntity *entity10 = hash_table_entity_new("key10", "value10");
    HashTableEntity *entity11 = hash_table_entity_new("key11", "value11");
    HashTableEntity *entity12 = hash_table_entity_new("key12", "value12");
    HashTableEntity *entity13 = hash_table_entity_new("key13", "value13");
    HashTableEntity *entity14 = hash_table_entity_new("key14", "value14");
    HashTableEntity *entity15 = hash_table_entity_new("key15", "value15");
    HashTableEntity *entity16 = hash_table_entity_new("key16", "value16");
    HashTableEntity *entity17 = hash_table_entity_new("key17", "value17");
    HashTableEntity *entity18 = hash_table_entity_new("key18", "value18");
    HashTableEntity *entity19 = hash_table_entity_new("key19", "value19");
    HashTableEntity *entity20 = hash_table_entity_new("key20", "value20");
    HashTableEntity *entity21 = hash_table_entity_new("key21", "value21");
    HashTableEntity *entity22 = hash_table_entity_new("key22", "value22");
    HashTableEntity *entity23 = hash_table_entity_new("key23", "value23");
    HashTableEntity *entity24 = hash_table_entity_new("key24", "value24");
    HashTableEntity *entity25 = hash_table_entity_new("key25", "value25");
    HashTableEntity *entity26 = hash_table_entity_new("key26", "value26");
    HashTableEntity *entity27 = hash_table_entity_new("key27", "value27");
    HashTableEntity *entity28 = hash_table_entity_new("key28", "value28");
    HashTableEntity *entity29 = hash_table_entity_new("key29", "value29");
    HashTableEntity *entity30 = hash_table_entity_new("key30", "value30");
    HashTableEntity *entity31 = hash_table_entity_new("key31", "value31");
    HashTableEntity *entity32 = hash_table_entity_new("key32", "value32");
    HashTableEntity *entity33 = hash_table_entity_new("key33", "value33");
    HashTableEntity *entity34 = hash_table_entity_new("key34", "value34");
    HashTableEntity *entity35 = hash_table_entity_new("key35", "value35");
    HashTableEntity *entity36 = hash_table_entity_new("key36", "value36");
    HashTableEntity *entity37 = hash_table_entity_new("key37", "value37");
    HashTableEntity *entity38 = hash_table_entity_new("key38", "value38");
    HashTableEntity *entity39 = hash_table_entity_new("key39", "value39");
    HashTableEntity *entity40 = hash_table_entity_new("key40", "value40");
    HashTableEntity *entity41 = hash_table_entity_new("key41", "value41");
    HashTableEntity *entity42 = hash_table_entity_new("key42", "value42");
    HashTableEntity *entity43 = hash_table_entity_new("key43", "value43");
    HashTableEntity *entity44 = hash_table_entity_new("key44", "value44");
    HashTableEntity *entity45 = hash_table_entity_new("key45", "value45");
    HashTableEntity *entity46 = hash_table_entity_new("key46", "value46");
    HashTableEntity *entity47 = hash_table_entity_new("key47", "value47");
    HashTableEntity *entity48 = hash_table_entity_new("key48", "value48");
    HashTableEntity *entity49 = hash_table_entity_new("key49", "value49");
    HashTableEntity *entity50 = hash_table_entity_new("key50", "value50");
    HashTableEntity *entity51 = hash_table_entity_new("key51", "value51");
    HashTableEntity *entity52 = hash_table_entity_new("key52", "value52");
    HashTableEntity *entity53 = hash_table_entity_new("key53", "value53");
    HashTableEntity *entity54 = hash_table_entity_new("key54", "value54");
    HashTableEntity *entity55 = hash_table_entity_new("key55", "value55");
    HashTableEntity *entity56 = hash_table_entity_new("key56", "value56");
    HashTableEntity *entity57 = hash_table_entity_new("key57", "value57");
    HashTableEntity *entity58 = hash_table_entity_new("key58", "value58");
    HashTableEntity *entity59 = hash_table_entity_new("key59", "value59");
    HashTableEntity *entity60 = hash_table_entity_new("key60", "value60");
    HashTableEntity *entity61 = hash_table_entity_new("key61", "value61");
    HashTableEntity *entity62 = hash_table_entity_new("key62", "value62");
    HashTableEntity *entity63 = hash_table_entity_new("key63", "value63");
    HashTableEntity *entity64 = hash_table_entity_new("key64", "value64");
    HashTableEntity *entity65 = hash_table_entity_new("key65", "value65");
    HashTableEntity *entity66 = hash_table_entity_new("key66", "value66");
    HashTableEntity *entity67 = hash_table_entity_new("key67", "value67");
    HashTableEntity *entity68 = hash_table_entity_new("key68", "value68");
    HashTableEntity *entity69 = hash_table_entity_new("key69", "value69");
    HashTableEntity *entity70 = hash_table_entity_new("key70", "value70");
    HashTableEntity *entity71 = hash_table_entity_new("key71", "value71");
    HashTableEntity *entity72 = hash_table_entity_new("key72", "value72");
    HashTableEntity *entity73 = hash_table_entity_new("key73", "value73");
    HashTableEntity *entity74 = hash_table_entity_new("key74", "value74");
    HashTableEntity *entity75 = hash_table_entity_new("key75", "value75");
    HashTableEntity *entity76 = hash_table_entity_new("key76", "value76");
    HashTableEntity *entity77 = hash_table_entity_new("key77", "value77");
    HashTableEntity *entity78 = hash_table_entity_new("key78", "value78");
    HashTableEntity *entity79 = hash_table_entity_new("key79", "value79");
    HashTableEntity *entity80 = hash_table_entity_new("key80", "value80");
    HashTableEntity *entity81 = hash_table_entity_new("key81", "value81");
    HashTableEntity *entity82 = hash_table_entity_new("key82", "value82");
    HashTableEntity *entity83 = hash_table_entity_new("key83", "value83");
    HashTableEntity *entity84 = hash_table_entity_new("key84", "value84");
    HashTableEntity *entity85 = hash_table_entity_new("key85", "value85");
    HashTableEntity *entity86 = hash_table_entity_new("key86", "value86");
    HashTableEntity *entity87 = hash_table_entity_new("key87", "value87");
    HashTableEntity *entity88 = hash_table_entity_new("key88", "value88");
    HashTableEntity *entity89 = hash_table_entity_new("key89", "value89");
    HashTableEntity *entity90 = hash_table_entity_new("key90", "value90");
    HashTableEntity *entity91 = hash_table_entity_new("key91", "value91");
    HashTableEntity *entity92 = hash_table_entity_new("key92", "value92");
    HashTableEntity *entity93 = hash_table_entity_new("key93", "value93");
    HashTableEntity *entity94 = hash_table_entity_new("key94", "value94");
    HashTableEntity *entity95 = hash_table_entity_new("key95", "value95");
    HashTableEntity *entity96 = hash_table_entity_new("key96", "value96");
    HashTableEntity