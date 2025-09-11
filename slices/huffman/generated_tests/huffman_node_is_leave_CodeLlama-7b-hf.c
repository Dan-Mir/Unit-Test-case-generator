
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

static inline int huffman_node_is_leave(const HuffmanNode *node)
{
    return node->left == NULL && node->right == NULL;
}

static void test_huffman_node_is_leave_null()
{
    CU_ASSERT(huffman_node_is_leave(NULL) == 0);
}

static void test_huffman_node_is_leave_not_null()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    CU_ASSERT(huffman_node_is_leave(&node) == 1);
}

static void test_huffman_node_is_leave_not_null_left()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left);
}

static void test_huffman_node_is_leave_not_null_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left);
    free(node.left);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left);
    free(node.left);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_left()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left->left);
    free(node.left->left);
    free(node.left);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.right->right->right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left);
    free(node.left);
    free(node.right->right->right);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_left_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left->left);
    free(node.left->left);
    free(node.left);
    free(node.right->right->right);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_left_right_left()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left->left = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left->left->left);
    free(node.left->left->left);
    free(node.left->left);
    free(node.left);
    free(node.right->right->right);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_left_right_left_right()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right->right = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left->left->left);
    free(node.left->left->left);
    free(node.left->left);
    free(node.left);
    free(node.right->right->right->right);
    free(node.right->right->right);
    free(node.right->right);
    free(node.right);
}

static void test_huffman_node_is_leave_not_null_left_right_left_right_left_right_left_right_left()
{
    HuffmanNode node = {
        .value = 'a',
        .weight = 1,
        .left = NULL,
        .right = NULL,
    };
    node.left = malloc(sizeof(HuffmanNode));
    node.right = malloc(sizeof(HuffmanNode));
    node.left->left = malloc(sizeof(HuffmanNode));
    node.right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left->left = malloc(sizeof(HuffmanNode));
    node.right->right->right->right = malloc(sizeof(HuffmanNode));
    node.left->left->left->left->left = malloc(sizeof(HuffmanNode));
    CU_ASSERT(huffman_node_is_leave(&node) == 0);
    free(node.left->left->left->left->left);
    free