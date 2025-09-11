
/*
 * Copyright (c) 2016, Liu chao <lc-soft@live.cn>
 * All rights reserved.
 *
 * Redistribution and use in source and binary forms, with or without
 * modification, are permitted provided that the following conditions are met:
 *
 *   * Redistributions of source code must retain the above copyright notice,
 *     this list of conditions and the following disclaimer.
 *   * Redistributions in binary form must reproduce the above copyright
 *     notice, this list of conditions and the following disclaimer in the
 *     documentation and/or other materials provided with the distribution.
 *   * Neither the name of Liu chao nor the names of its contributors may be
 *     used to endorse or promote products derived from this software without
 *     specific prior written permission.
 *
 * THIS SOFTWARE IS PROVIDED BY THE COPYRIGHT HOLDERS AND CONTRIBUTORS "AS IS"
 * AND ANY EXPRESS OR IMPLIED WARRANTIES, INCLUDING, BUT NOT LIMITED TO, THE
 * IMPLIED WARRANTIES OF MERCHANTABILITY AND FITNESS FOR A PARTICULAR PURPOSE
 * ARE DISCLAIMED. IN NO EVENT SHALL THE COPYRIGHT OWNER OR CONTRIBUTORS BE
 * LIABLE FOR ANY DIRECT, INDIRECT, INCIDENTAL, SPECIAL, EXEMPLARY, OR
 * CONSEQUENTIAL DAMAGES (INCLUDING, BUT NOT LIMITED TO, PROCUREMENT OF
 * SUBSTITUTE GOODS OR SERVICES; LOSS OF USE, DATA, OR PROFITS; OR BUSINESS
 * INTERRUPTION) HOWEVER CAUSED AND ON ANY THEORY OF LIABILITY, WHETHER IN
 * CONTRACT, STRICT LIABILITY, OR TORT (INCLUDING NEGLIGENCE OR OTHERWISE)
 * ARISING IN ANY WAY OUT OF THE USE OF THIS SOFTWARE, EVEN IF ADVISED OF THE
 * POSSIBILITY OF SUCH DAMAGE.
 */

#include <stdlib.h>
#include <string.h>
#include <assert.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

static inline void avl_tree_link_to_right(AVLTreeNode *parent,
                                          AVLTreeNode *node)
{
    if (node)
        node->parent = parent;
    parent->right = node;
}

// Unit Test:

static void test_avltree_link_to_right_1()
{
    AVLTreeNode *parent = malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(parent, node);
    assert(node->parent == parent);
    assert(parent->right == node);
    free(parent);
    free(node);
}

static void test_avltree_link_to_right_2()
{
    AVLTreeNode *parent = malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(parent, NULL);
    assert(parent->right == NULL);
    free(parent);
    free(node);
}

static void test_avltree_link_to_right_3()
{
    AVLTreeNode *parent = malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(NULL, node);
    assert(node->parent == NULL);
    free(parent);
    free(node);
}

static void test_avltree_link_to_right_4()
{
    AVLTreeNode *parent = malloc(sizeof(AVLTreeNode));
    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    avl_tree_link_to_right(NULL, NULL);
    assert(parent->right == NULL);
    free(parent);
    free(node);
}

int main()
{
    CU_pSuite pSuite = NULL;
    CU_initialize_registry();
    pSuite = CU_add_suite("Suite_1", NULL, NULL);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_avltree_link_to_right_1", test_avltree_link_to_right_1)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_avltree_link_to_right_2", test_avltree_link_to_right_2)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_avltree_link_to_right_3", test_avltree_link_to_right_3)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    if (!CU_add_test(pSuite, "test_avltree_link_to_right_4", test_avltree_link_to_right_4)) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}
