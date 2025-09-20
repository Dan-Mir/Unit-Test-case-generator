
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <assert.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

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

void avl_tree_postorder_traverse(AVLTree *tree,
                                 AVLTreeTraverseFunc callback,
                                 void *cb_args)
{
    avl_tree_postorder_internal(tree->root, callback, cb_args);
}


// THIS IS THE UNIT TEST

void test_avltree_postorder_traverse_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    AVLTreeNode *node1 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node2 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node3 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node4 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node5 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node6 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node7 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node8 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node9 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node10 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node11 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node12 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node13 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node14 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node15 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node16 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node17 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node18 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node19 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node20 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node21 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node22 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node23 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node24 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node25 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node26 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node27 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node28 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node29 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node30 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node31 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node32 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node33 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node34 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node35 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node36 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node37 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node38 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node39 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node40 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node41 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node42 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node43 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node44 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node45 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node46 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node47 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node48 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node49 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node50 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node51 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node52 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node53 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node54 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node55 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node56 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node57 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node58 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node59 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node60 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node61 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node62 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node63 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node64 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node65 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node66 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node67 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node68 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node69 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node70 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node71 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node72 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node73 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node74 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node75 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node76 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node77 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node78 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node79 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node80 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node81 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node82 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node83 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node84 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node85 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node86 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node87 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node88 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node89 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node90 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node91 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node92 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node93 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node94 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node95 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node96 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node97 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node98 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node99 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node100 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node101 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node102 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node103 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node104 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node105 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node106 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node107 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node108 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node109 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node110 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node111 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node112 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node113 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node114 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node115 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node116 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node117 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node118 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node119 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node120 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node121 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node122 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node123 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node124 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node125 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node126 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node127 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node128 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node129 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node130 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node131 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node132 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node133 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node134 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node135 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node136 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node137 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node138 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node139 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node140 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node141 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node142 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node143 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node144 = avl_tree_node_new(NULL, NULL);
    AVLTreeNode *node145 = avl_tree_node_new(NULL, NULL);
