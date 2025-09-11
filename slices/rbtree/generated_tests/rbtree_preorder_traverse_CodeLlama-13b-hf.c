
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include <CUnit/TestRun.h>
#include <CUnit/Util.h>
#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"

typedef struct _RBTreeEntity {
    RBTreeValue value;
    struct _RBTreeEntity *next;
} RBTreeEntity;

typedef struct _RBTreeNode {
    /** Key of the node. */
    RBTreeKey key;
    /** Values of the node. */
    RBTreeEntity *data;
    /** Parent node pointer. */
    struct _RBTreeNode *parent;
    /** Left child node pointer. */
    struct _RBTreeNode *left;
    /** Right child node pointer. */
    struct _RBTreeNode *right;

    RBTreeColor color;
} RBTreeNode;

typedef struct _RBTree {
    /** Root node of the @ref RBTree pointer. */
    struct _RBTreeNode *root;
    /** Compare two node key when do searching in RBTree. */
    RBTreeCompareFunc compare_func;
    RBTreeFreeKeyFunc free_key_func;
    RBTreeFreeValueFunc free_value_func;
    /** The number of nodes of the @ref RBTree. */
    unsigned int num_nodes;
} RBTree;

void rb_tree_preorder_traverse(RBTree *tree,
                               RBTreeTraverseFunc callback,
                               void *cb_args)
{
    rb_tree_preorder_internal(tree->root, callback, cb_args);
}

void test_rbtree_preorder_traverse_1()
{
    RBTree *tree = rb_tree_create(NULL, NULL, NULL);
    RBTreeNode *node1 = rb_tree_node_create(1, NULL);
    RBTreeNode *node2 = rb_tree_node_create(2, NULL);
    RBTreeNode *node3 = rb_tree_node_create(3, NULL);
    RBTreeNode *node4 = rb_tree_node_create(4, NULL);
    RBTreeNode *node5 = rb_tree_node_create(5, NULL);
    RBTreeNode *node6 = rb_tree_node_create(6, NULL);
    RBTreeNode *node7 = rb_tree_node_create(7, NULL);
    RBTreeNode *node8 = rb_tree_node_create(8, NULL);
    RBTreeNode *node9 = rb_tree_node_create(9, NULL);
    RBTreeNode *node10 = rb_tree_node_create(10, NULL);
    RBTreeNode *node11 = rb_tree_node_create(11, NULL);
    RBTreeNode *node12 = rb_tree_node_create(12, NULL);
    RBTreeNode *node13 = rb_tree_node_create(13, NULL);
    RBTreeNode *node14 = rb_tree_node_create(14, NULL);
    RBTreeNode *node15 = rb_tree_node_create(15, NULL);
    RBTreeNode *node16 = rb_tree_node_create(16, NULL);
    RBTreeNode *node17 = rb_tree_node_create(17, NULL);
    RBTreeNode *node18 = rb_tree_node_create(18, NULL);
    RBTreeNode *node19 = rb_tree_node_create(19, NULL);
    RBTreeNode *node20 = rb_tree_node_create(20, NULL);
    RBTreeNode *node21 = rb_tree_node_create(21, NULL);
    RBTreeNode *node22 = rb_tree_node_create(22, NULL);
    RBTreeNode *node23 = rb_tree_node_create(23, NULL);
    RBTreeNode *node24 = rb_tree_node_create(24, NULL);
    RBTreeNode *node25 = rb_tree_node_create(25, NULL);
    RBTreeNode *node26 = rb_tree_node_create(26, NULL);
    RBTreeNode *node27 = rb_tree_node_create(27, NULL);
    RBTreeNode *node28 = rb_tree_node_create(28, NULL);
    RBTreeNode *node29 = rb_tree_node_create(29, NULL);
    RBTreeNode *node30 = rb_tree_node_create(30, NULL);
    RBTreeNode *node31 = rb_tree_node_create(31, NULL);
    RBTreeNode *node32 = rb_tree_node_create(32, NULL);
    RBTreeNode *node33 = rb_tree_node_create(33, NULL);
    RBTreeNode *node34 = rb_tree_node_create(34, NULL);
    RBTreeNode *node35 = rb_tree_node_create(35, NULL);
    RBTreeNode *node36 = rb_tree_node_create(36, NULL);
    RBTreeNode *node37 = rb_tree_node_create(37, NULL);
    RBTreeNode *node38 = rb_tree_node_create(38, NULL);
    RBTreeNode *node39 = rb_tree_node_create(39, NULL);
    RBTreeNode *node40 = rb_tree_node_create(40, NULL);
    RBTreeNode *node41 = rb_tree_node_create(41, NULL);
    RBTreeNode *node42 = rb_tree_node_create(42, NULL);
    RBTreeNode *node43 = rb_tree_node_create(43, NULL);
    RBTreeNode *node44 = rb_tree_node_create(44, NULL);
    RBTreeNode *node45 = rb_tree_node_create(45, NULL);
    RBTreeNode *node46 = rb_tree_node_create(46, NULL);
    RBTreeNode *node47 = rb_tree_node_create(47, NULL);
    RBTreeNode *node48 = rb_tree_node_create(48, NULL);
    RBTreeNode *node49 = rb_tree_node_create(49, NULL);
    RBTreeNode *node50 = rb_tree_node_create(50, NULL);
    RBTreeNode *node51 = rb_tree_node_create(51, NULL);
    RBTreeNode *node52 = rb_tree_node_create(52, NULL);
    RBTreeNode *node53 = rb_tree_node_create(53, NULL);
    RBTreeNode *node54 = rb_tree_node_create(54, NULL);
    RBTreeNode *node55 = rb_tree_node_create(55, NULL);
    RBTreeNode *node56 = rb_tree_node_create(56, NULL);
    RBTreeNode *node57 = rb_tree_node_create(57, NULL);
    RBTreeNode *node58 = rb_tree_node_create(58, NULL);
    RBTreeNode *node59 = rb_tree_node_create(59, NULL);
    RBTreeNode *node60 = rb_tree_node_create(60, NULL);
    RBTreeNode *node61 = rb_tree_node_create(61, NULL);
    RBTreeNode *node62 = rb_tree_node_create(62, NULL);
    RBTreeNode *node63 = rb_tree_node_create(63, NULL);
    RBTreeNode *node64 = rb_tree_node_create(64, NULL);
    RBTreeNode *node65 = rb_tree_node_create(65, NULL);
    RBTreeNode *node66 = rb_tree_node_create(66, NULL);
    RBTreeNode *node67 = rb_tree_node_create(67, NULL);
    RBTreeNode *node68 = rb_tree_node_create(68, NULL);
    RBTreeNode *node69 = rb_tree_node_create(69, NULL);
    RBTreeNode *node70 = rb_tree_node_create(70, NULL);
    RBTreeNode *node71 = rb_tree_node_create(71, NULL);
    RBTreeNode *node72 = rb_tree_node_create(72, NULL);
    RBTreeNode *node73 = rb_tree_node_create(73, NULL);
    RBTreeNode *node74 = rb_tree_node_create(74, NULL);
    RBTreeNode *node75 = rb_tree_node_create(75, NULL);
    RBTreeNode *node76 = rb_tree_node_create(76, NULL);
    RBTreeNode *node77 = rb_tree_node_create(77, NULL);
    RBTreeNode *node78 = rb_tree_node_create(78, NULL);
    RBTreeNode *node79 = rb_tree_node_create(79, NULL);
    RBTreeNode *node80 = rb_tree_node_create(80, NULL);
    RBTreeNode *node81 = rb_tree_node_create(81, NULL);
    RBTreeNode *node82 = rb_tree_node_create(82, NULL);
    RBTreeNode *node83 = rb_tree_node_create(83, NULL);
    RBTreeNode *node84 = rb_tree_node_create(84, NULL);
    RBTreeNode *node85 = rb_tree_node_create(85, NULL);
    RBTreeNode *node86 = rb_tree_node_create(86, NULL);
    RBTreeNode *node87 = rb_tree_node_create(87, NULL);
    RBTreeNode *node88 = rb_tree_node_create(88, NULL);
    RBTreeNode *node89 = rb_tree_node_create(89, NULL);
    RBTreeNode *node90 = rb_tree_node_create(90, NULL);
    RBTreeNode *node91 = rb_tree_node_create(91, NULL);
    RBTreeNode *node92 = rb_tree_node_create(92, NULL);
    RBTreeNode *node93 = rb_tree_node_create(93, NULL);
    RBTreeNode *node94 = rb_tree_node_create(94, NULL);
    RBTreeNode *node95 = rb_tree_node_create(95, NULL);
    RBTreeNode *node96 = rb_tree_node_create(96, NULL);
    RBTreeNode *node97 = rb_tree_node_create(97, NULL);
    RBTreeNode *node98 = rb_tree_node_create(98, NULL);
    RBTreeNode *node99 = rb_tree_node_create(99, NULL);
    RBTreeNode *node100 = rb_tree_node_create(100, NULL);
    RBTreeNode *node101 = rb_tree_node_create(101, NULL);
    RBTreeNode *node102 = rb_tree_node_create(102, NULL);
    RBTreeNode *node103 = rb_tree_node_create(103, NULL);
    RBTreeNode *node104 = rb_tree_node_create(104, NULL);
    RBTreeNode *node105 = rb_tree_node_create(105, NULL);
    RBTreeNode *node106 = rb_tree_node_create(106, NULL);
    RBTreeNode *node107 = rb_tree_node_create(107, NULL);
    RBTreeNode *node108 = rb_tree_node_create(108, NULL);
    RBTreeNode *node109 = rb_tree_node_create(109, NULL);
    RBTreeNode *node110 = rb_tree_node_create(110, NULL);
    RBTreeNode *node111 = rb_tree_node_create(111, NULL);
    RBTreeNode *node112 = rb_tree_node_create(112, NULL);
    RBTreeNode *node113 = rb_tree_node_create(113, NULL);
    RBTreeNode *node114 = rb_tree_node_create(114, NULL);
    RBTreeNode *node115 = rb_tree_node_create(115, NULL);
    RBTreeNode *node116 = rb_tree_node_create(116, NULL);
    RBTreeNode *node117 = rb_tree_node_create(117, NULL);
    RBTreeNode *node118 = rb_tree_node_create(118, NULL);
    RBTreeNode *node119 = rb_tree_node_create(119, NULL);
    RBTreeNode *node120 = rb_tree_node_create(120, NULL);
    RBTreeNode *node121 = rb_tree_node_create(121, NULL);
    RBTreeNode *node122 = rb_tree_node_create(122, NULL);
    RBTreeNode *node123 = rb_tree_node_create(123, NULL);
    RBTreeNode *node124 = rb_tree_node_create(124, NULL);
    RBTreeNode *node125 = rb_tree_node_create(125, NULL);
    RBTreeNode *node126 = rb_tree_node_create(126, NULL);
    RBTreeNode *node127 = rb_tree_node_create(127, NULL);
    RBTreeNode *node128 = rb_tree_node_create(128, NULL);
    RBTreeNode *node129 = rb_tree_node_create(129, NULL);
    RBTreeNode *node130 = rb_tree_node_create(130, NULL);
    RBTreeNode *node131 = rb_tree_node_create(131, NULL);
    RBTreeNode *node132 = rb_tree_node_create(132, NULL);
    RBTreeNode *node133 = rb_tree_node_create(133, NULL);
    RBTreeNode *node134 = rb_tree_node_create(134, NULL);
    RBTreeNode *node135 = rb_tree_node_create(135, NULL);
    RBTreeNode *node136 = rb_tree_node_create(136, NULL);
    RBTreeNode *node137 = rb_tree_node_create(137, NULL);
    RBTreeNode *node138 = rb_tree_node_create(138, NULL);
    RBTreeNode *node139 = rb_tree_node_create(139, NULL);
    RBTreeNode *node140 = rb_tree_node_create(140, NULL);
    RBTreeNode *node141 = rb_tree_node_create(141, NULL);
    RBTree