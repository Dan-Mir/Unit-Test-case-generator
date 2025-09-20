
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/rbtree.h"

#define TEST_RBTREE_SIZE 10000

static int test_rbtree_inorder_internal_init(void)
{
    return 0;
}

static int test_rbtree_inorder_internal_clean(void)
{
    return 0;
}

static void test_rbtree_inorder_internal_1(void)
{
    RBTree *tree = NULL;
    RBTreeNode *node = NULL;
    RBTreeNode *node_1 = NULL;
    RBTreeNode *node_2 = NULL;
    RBTreeNode *node_3 = NULL;
    RBTreeNode *node_4 = NULL;
    RBTreeNode *node_5 = NULL;
    RBTreeNode *node_6 = NULL;
    RBTreeNode *node_7 = NULL;
    RBTreeNode *node_8 = NULL;
    RBTreeNode *node_9 = NULL;
    RBTreeNode *node_10 = NULL;
    RBTreeNode *node_11 = NULL;
    RBTreeNode *node_12 = NULL;
    RBTreeNode *node_13 = NULL;
    RBTreeNode *node_14 = NULL;
    RBTreeNode *node_15 = NULL;
    RBTreeNode *node_16 = NULL;
    RBTreeNode *node_17 = NULL;
    RBTreeNode *node_18 = NULL;
    RBTreeNode *node_19 = NULL;
    RBTreeNode *node_20 = NULL;
    RBTreeNode *node_21 = NULL;
    RBTreeNode *node_22 = NULL;
    RBTreeNode *node_23 = NULL;
    RBTreeNode *node_24 = NULL;
    RBTreeNode *node_25 = NULL;
    RBTreeNode *node_26 = NULL;
    RBTreeNode *node_27 = NULL;
    RBTreeNode *node_28 = NULL;
    RBTreeNode *node_29 = NULL;
    RBTreeNode *node_30 = NULL;
    RBTreeNode *node_31 = NULL;
    RBTreeNode *node_32 = NULL;
    RBTreeNode *node_33 = NULL;
    RBTreeNode *node_34 = NULL;
    RBTreeNode *node_35 = NULL;
    RBTreeNode *node_36 = NULL;
    RBTreeNode *node_37 = NULL;
    RBTreeNode *node_38 = NULL;
    RBTreeNode *node_39 = NULL;
    RBTreeNode *node_40 = NULL;
    RBTreeNode *node_41 = NULL;
    RBTreeNode *node_42 = NULL;
    RBTreeNode *node_43 = NULL;
    RBTreeNode *node_44 = NULL;
    RBTreeNode *node_45 = NULL;
    RBTreeNode *node_46 = NULL;
    RBTreeNode *node_47 = NULL;
    RBTreeNode *node_48 = NULL;
    RBTreeNode *node_49 = NULL;
    RBTreeNode *node_50 = NULL;
    RBTreeNode *node_51 = NULL;
    RBTreeNode *node_52 = NULL;
    RBTreeNode *node_53 = NULL;
    RBTreeNode *node_54 = NULL;
    RBTreeNode *node_55 = NULL;
    RBTreeNode *node_56 = NULL;
    RBTreeNode *node_57 = NULL;
    RBTreeNode *node_58 = NULL;
    RBTreeNode *node_59 = NULL;
    RBTreeNode *node_60 = NULL;
    RBTreeNode *node_61 = NULL;
    RBTreeNode *node_62 = NULL;
    RBTreeNode *node_63 = NULL;
    RBTreeNode *node_64 = NULL;
    RBTreeNode *node_65 = NULL;
    RBTreeNode *node_66 = NULL;
    RBTreeNode *node_67 = NULL;
    RBTreeNode *node_68 = NULL;
    RBTreeNode *node_69 = NULL;
    RBTreeNode *node_70 = NULL;
    RBTreeNode *node_71 = NULL;
    RBTreeNode *node_72 = NULL;
    RBTreeNode *node_73 = NULL;
    RBTreeNode *node_74 = NULL;
    RBTreeNode *node_75 = NULL;
    RBTreeNode *node_76 = NULL;
    RBTreeNode *node_77 = NULL;
    RBTreeNode *node_78 = NULL;
    RBTreeNode *node_79 = NULL;
    RBTreeNode *node_80 = NULL;
    RBTreeNode *node_81 = NULL;
    RBTreeNode *node_82 = NULL;
    RBTreeNode *node_83 = NULL;
    RBTreeNode *node_84 = NULL;
    RBTreeNode *node_85 = NULL;
    RBTreeNode *node_86 = NULL;
    RBTreeNode *node_87 = NULL;
    RBTreeNode *node_88 = NULL;
    RBTreeNode *node_89 = NULL;
    RBTreeNode *node_90 = NULL;
    RBTreeNode *node_91 = NULL;
    RBTreeNode *node_92 = NULL;
    RBTreeNode *node_93 = NULL;
    RBTreeNode *node_94 = NULL;
    RBTreeNode *node_95 = NULL;
    RBTreeNode *node_96 = NULL;
    RBTreeNode *node_97 = NULL;
    RBTreeNode *node_98 = NULL;
    RBTreeNode *node_99 = NULL;
    RBTreeNode *node_100 = NULL;
    RBTreeNode *node_101 = NULL;
    RBTreeNode *node_102 = NULL;
    RBTreeNode *node_103 = NULL;
    RBTreeNode *node_104 = NULL;
    RBTreeNode *node_105 = NULL;
    RBTreeNode *node_106 = NULL;
    RBTreeNode *node_107 = NULL;
    RBTreeNode *node_108 = NULL;
    RBTreeNode *node_109 = NULL;
    RBTreeNode *node_110 = NULL;
    RBTreeNode *node_111 = NULL;
    RBTreeNode *node_112 = NULL;
    RBTreeNode *node_113 = NULL;
    RBTreeNode *node_114 = NULL;
    RBTreeNode *node_115 = NULL;
    RBTreeNode *node_116 = NULL;
    RBTreeNode *node_117 = NULL;
    RBTreeNode *node_118 = NULL;
    RBTreeNode *node_119 = NULL;
    RBTreeNode *node_120 = NULL;
    RBTreeNode *node_121 = NULL;
    RBTreeNode *node_122 = NULL;
    RBTreeNode *node_123 = NULL;
    RBTreeNode *node_124 = NULL;
    RBTreeNode *node_125 = NULL;
    RBTreeNode *node_126 = NULL;
    RBTreeNode *node_127 = NULL;
    RBTreeNode *node_128 = NULL;
    RBTreeNode *node_129 = NULL;
    RBTreeNode *node_130 = NULL;
    RBTreeNode *node_131 = NULL;
    RBTreeNode *node_132 = NULL;
    RBTreeNode *node_133 = NULL;
    RBTreeNode *node_134 = NULL;
    RBTreeNode *node_135 = NULL;
    RBTreeNode *node_136 = NULL;
    RBTreeNode *node_137 = NULL;
    RBTreeNode *node_138 = NULL;
    RBTreeNode *node_139 = NULL;
    RBTreeNode *node_140 = NULL;
    RBTreeNode *node_141 = NULL;
    RBTreeNode *node_142 = NULL;
    RBTreeNode *node_143 = NULL;
    RBTreeNode *node_144 = NULL;
    RBTreeNode *node_145 = NULL;
    RBTreeNode *node_146 = NULL;
    RBTreeNode *node_147 = NULL;
    RBTreeNode *node_148 = NULL;
    RBTreeNode *node_149 = NULL;
    RBTreeNode *node_150 = NULL;
    RBTreeNode *node_151 = NULL;
    RBTreeNode *node_152 = NULL;
    RBTreeNode *node_153 = NULL;
    RBTreeNode *node_154 = NULL;
    RBTreeNode *node_155 = NULL;
    RBTreeNode *node_156 = NULL;
    RBTreeNode *node_157 = NULL;
    RBTreeNode *node_158 = NULL;
    RBTreeNode *node_159 = NULL;
    RBTreeNode *node_160 = NULL;
    RBTreeNode *node_161 = NULL;
    RBTreeNode *node_162 = NULL;
    RBTreeNode *node_163 = NULL;
    RBTreeNode *node_164 = NULL;
    RBTreeNode *node_165 = NULL;
    RBTreeNode *node_166 = NULL;
    RBTreeNode *node_167 = NULL;
    RBTreeNode *node_168 = NULL;
    RBTreeNode *node_169 = NULL;
    RBTreeNode *node_170 = NULL;
    RBTreeNode *node_171 = NULL;
    RBTreeNode *