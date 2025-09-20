
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"

static int init_suite(void) {
    return 0;
}

static int clean_suite(void) {
    return 0;
}

static void test_huffman_node_compare_1(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 1;
    node2->weight = 1;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_2(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 1;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_3(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 1;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_4(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_5(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 1;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_6(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 1;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_7(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_8(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_9(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_10(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_11(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_12(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_13(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_14(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_15(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_16(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_17(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), -1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_18(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 2;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 1);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_19(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 0;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2), 0);
    free(node1);
    free(node2);
}

static void test_huffman_node_compare_20(void) {
    HuffmanNode *node1 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node1->weight = 0;
    node2->weight = 2;
    CU_ASSERT_EQUAL(huffman_node_compare(node1, node2