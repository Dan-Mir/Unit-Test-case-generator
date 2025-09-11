
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "skip_list.h"

#define SKIP_LIST_MAX_LEVEL 32

static SkipList *list;
static SkipListNode *node;

static void test_skip_list_insert_1()
{
    SkipListKey key = "key1";
    SkipListValue value = "value1";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_2()
{
    SkipListKey key = "key2";
    SkipListValue value = "value2";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_3()
{
    SkipListKey key = "key3";
    SkipListValue value = "value3";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_4()
{
    SkipListKey key = "key4";
    SkipListValue value = "value4";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_5()
{
    SkipListKey key = "key5";
    SkipListValue value = "value5";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_6()
{
    SkipListKey key = "key6";
    SkipListValue value = "value6";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_7()
{
    SkipListKey key = "key7";
    SkipListValue value = "value7";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_8()
{
    SkipListKey key = "key8";
    SkipListValue value = "value8";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_9()
{
    SkipListKey key = "key9";
    SkipListValue value = "value9";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_10()
{
    SkipListKey key = "key10";
    SkipListValue value = "value10";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_11()
{
    SkipListKey key = "key11";
    SkipListValue value = "value11";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_12()
{
    SkipListKey key = "key12";
    SkipListValue value = "value12";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_13()
{
    SkipListKey key = "key13";
    SkipListValue value = "value13";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_14()
{
    SkipListKey key = "key14";
    SkipListValue value = "value14";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_15()
{
    SkipListKey key = "key15";
    SkipListValue value = "value15";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_16()
{
    SkipListKey key = "key16";
    SkipListValue value = "value16";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_17()
{
    SkipListKey key = "key17";
    SkipListValue value = "value17";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_18()
{
    SkipListKey key = "key18";
    SkipListValue value = "value18";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_19()
{
    SkipListKey key = "key19";
    SkipListValue value = "value19";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_20()
{
    SkipListKey key = "key20";
    SkipListValue value = "value20";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_21()
{
    SkipListKey key = "key21";
    SkipListValue value = "value21";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_22()
{
    SkipListKey key = "key22";
    SkipListValue value = "value22";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_23()
{
    SkipListKey key = "key23";
    SkipListValue value = "value23";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_24()
{
    SkipListKey key = "key24";
    SkipListValue value = "value24";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_25()
{
    SkipListKey key = "key25";
    SkipListValue value = "value25";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_26()
{
    SkipListKey key = "key26";
    SkipListValue value = "value26";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_27()
{
    SkipListKey key = "key27";
    SkipListValue value = "value27";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_28()
{
    SkipListKey key = "key28";
    SkipListValue value = "value28";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_29()
{
    SkipListKey key = "key29";
    SkipListValue value = "value29";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_30()
{
    SkipListKey key = "key30";
    SkipListValue value = "value30";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_31()
{
    SkipListKey key = "key31";
    SkipListValue value = "value31";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_32()
{
    SkipListKey key = "key32";
    SkipListValue value = "value32";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_33()
{
    SkipListKey key = "key33";
    SkipListValue value = "value33";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_34()
{
    SkipListKey key = "key34";
    SkipListValue value = "value34";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_35()
{
    SkipListKey key = "key35";
    SkipListValue value = "value35";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_36()
{
    SkipListKey key = "key36";
    SkipListValue value = "value36";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_37()
{
    SkipListKey key = "key37";
    SkipListValue value = "value37";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_38()
{
    SkipListKey key = "key38";
    SkipListValue value = "value38";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_39()
{
    SkipListKey key = "key39";
    SkipListValue value = "value39";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_40()
{
    SkipListKey key = "key40";
    SkipListValue value = "value40";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_41()
{
    SkipListKey key = "key41";
    SkipListValue value = "value41";
    node = skip_list_insert(list, key, value);
    CU_ASSERT_EQUAL(node->key, key);
    CU_ASSERT_EQUAL(node->value, value);
}

static void test_skip_list_insert_42()
{
    SkipListKey key = "key42";
    SkipListValue value = "value42";
    node = skip_list_insert(list, key, value);
    CU_ASS