
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

static void test_huffman_tree_postorder_to_hash_table_1()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;

    HuffmanTree *tree = (HuffmanTree *)malloc(sizeof(HuffmanTree));
    tree->root = node;

    HashTable *hash_table = hash_table_create(10);
    BitMap *bitmap = bitmap_create(10);
    huffman_tree_postorder_to_hash_table(tree->root, hash_table, bitmap);

    CU_ASSERT_EQUAL(hash_table_size(hash_table), 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->weight, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap->size, 1);
    CU_ASSERT_EQUAL(hash_table_get(hash_table, "a")->bitmap->data[0], 0);

    hash_table_free(hash_table);
    bitmap_free(bitmap);
    huffman_tree_free(tree);
}

static void test_huffman_tree_postorder_to_hash_table_2()
{
    HuffmanNode *node = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node->value = 'a';
    node->weight = 1;
    node->left = NULL;
    node->right = NULL;

    HuffmanNode *node2 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node2->value = 'b';
    node2->weight = 1;
    node2->left = NULL;
    node2->right = NULL;

    HuffmanNode *node3 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node3->value = 'c';
    node3->weight = 1;
    node3->left = NULL;
    node3->right = NULL;

    HuffmanNode *node4 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node4->value = 'd';
    node4->weight = 1;
    node4->left = NULL;
    node4->right = NULL;

    HuffmanNode *node5 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node5->value = 'e';
    node5->weight = 1;
    node5->left = NULL;
    node5->right = NULL;

    HuffmanNode *node6 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node6->value = 'f';
    node6->weight = 1;
    node6->left = NULL;
    node6->right = NULL;

    HuffmanNode *node7 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node7->value = 'g';
    node7->weight = 1;
    node7->left = NULL;
    node7->right = NULL;

    HuffmanNode *node8 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node8->value = 'h';
    node8->weight = 1;
    node8->left = NULL;
    node8->right = NULL;

    HuffmanNode *node9 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node9->value = 'i';
    node9->weight = 1;
    node9->left = NULL;
    node9->right = NULL;

    HuffmanNode *node10 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node10->value = 'j';
    node10->weight = 1;
    node10->left = NULL;
    node10->right = NULL;

    HuffmanNode *node11 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node11->value = 'k';
    node11->weight = 1;
    node11->left = NULL;
    node11->right = NULL;

    HuffmanNode *node12 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node12->value = 'l';
    node12->weight = 1;
    node12->left = NULL;
    node12->right = NULL;

    HuffmanNode *node13 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node13->value = 'm';
    node13->weight = 1;
    node13->left = NULL;
    node13->right = NULL;

    HuffmanNode *node14 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node14->value = 'n';
    node14->weight = 1;
    node14->left = NULL;
    node14->right = NULL;

    HuffmanNode *node15 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node15->value = 'o';
    node15->weight = 1;
    node15->left = NULL;
    node15->right = NULL;

    HuffmanNode *node16 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node16->value = 'p';
    node16->weight = 1;
    node16->left = NULL;
    node16->right = NULL;

    HuffmanNode *node17 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node17->value = 'q';
    node17->weight = 1;
    node17->left = NULL;
    node17->right = NULL;

    HuffmanNode *node18 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node18->value = 'r';
    node18->weight = 1;
    node18->left = NULL;
    node18->right = NULL;

    HuffmanNode *node19 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node19->value = 's';
    node19->weight = 1;
    node19->left = NULL;
    node19->right = NULL;

    HuffmanNode *node20 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node20->value = 't';
    node20->weight = 1;
    node20->left = NULL;
    node20->right = NULL;

    HuffmanNode *node21 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node21->value = 'u';
    node21->weight = 1;
    node21->left = NULL;
    node21->right = NULL;

    HuffmanNode *node22 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node22->value = 'v';
    node22->weight = 1;
    node22->left = NULL;
    node22->right = NULL;

    HuffmanNode *node23 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node23->value = 'w';
    node23->weight = 1;
    node23->left = NULL;
    node23->right = NULL;

    HuffmanNode *node24 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node24->value = 'x';
    node24->weight = 1;
    node24->left = NULL;
    node24->right = NULL;

    HuffmanNode *node25 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node25->value = 'y';
    node25->weight = 1;
    node25->left = NULL;
    node25->right = NULL;

    HuffmanNode *node26 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node26->value = 'z';
    node26->weight = 1;
    node26->left = NULL;
    node26->right = NULL;

    HuffmanNode *node27 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node27->value = 'A';
    node27->weight = 1;
    node27->left = NULL;
    node27->right = NULL;

    HuffmanNode *node28 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node28->value = 'B';
    node28->weight = 1;
    node28->left = NULL;
    node28->right = NULL;

    HuffmanNode *node29 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node29->value = 'C';
    node29->weight = 1;
    node29->left = NULL;
    node29->right = NULL;

    HuffmanNode *node30 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node30->value = 'D';
    node30->weight = 1;
    node30->left = NULL;
    node30->right = NULL;

    HuffmanNode *node31 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node31->value = 'E';
    node31->weight = 1;
    node31->left = NULL;
    node31->right = NULL;

    HuffmanNode *node32 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node32->value = 'F';
    node32->weight = 1;
    node32->left = NULL;
    node32->right = NULL;

    HuffmanNode *node33 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node33->value = 'G';
    node33->weight = 1;
    node33->left = NULL;
    node33->right = NULL;

    HuffmanNode *node34 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node34->value = 'H';
    node34->weight = 1;
    node34->left = NULL;
    node34->right = NULL;

    HuffmanNode *node35 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node35->value = 'I';
    node35->weight = 1;
    node35->left = NULL;
    node35->right = NULL;

    HuffmanNode *node36 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node36->value = 'J';
    node36->weight = 1;
    node36->left = NULL;
    node36->right = NULL;

    HuffmanNode *node37 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node37->value = 'K';
    node37->weight = 1;
    node37->left = NULL;
    node37->right = NULL;

    HuffmanNode *node38 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node38->value = 'L';
    node38->weight = 1;
    node38->left = NULL;
    node38->right = NULL;

    HuffmanNode *node39 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node39->value = 'M';
    node39->weight = 1;
    node39->left = NULL;
    node39->right = NULL;

    HuffmanNode *node40 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node40->value = 'N';
    node40->weight = 1;
    node40->left = NULL;
    node40->right = NULL;

    HuffmanNode *node41 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node41->value = 'O';
    node41->weight = 1;
    node41->left = NULL;
    node41->right = NULL;

    HuffmanNode *node42 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node42->value = 'P';
    node42->weight = 1;
    node42->left = NULL;
    node42->right = NULL;

    HuffmanNode *node43 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node43->value = 'Q';
    node43->weight = 1;
    node43->left = NULL;
    node43->right = NULL;

    HuffmanNode *node44 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node44->value = 'R';
    node44->weight = 1;
    node44->left = NULL;
    node44->right = NULL;

    HuffmanNode *node45 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node45->value = 'S';
    node45->weight = 1;
    node45->left = NULL;
    node45->right = NULL;

    HuffmanNode *node46 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node46->value = 'T';
    node46->weight = 1;
    node46->left = NULL;
    node46->right = NULL;

    HuffmanNode *node47 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node47->value = 'U';
    node47->weight = 1;
    node47->left = NULL;
    node47->right = NULL;

    HuffmanNode *node48 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node48->value = 'V';
    node48->weight = 1;
    node48->left = NULL;
    node48->right = NULL;

    HuffmanNode *node49 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node49->value = 'W';
    node49->weight = 1;
    node49->left = NULL;
    node49->right = NULL;

    HuffmanNode *node50 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node50->value = 'X';
    node50->weight = 1;
    node50->left = NULL;
    node50->right = NULL;

    HuffmanNode *node51 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node51->value = 'Y';
    node51->weight = 1;
    node51->left = NULL;
    node51->right = NULL;

    HuffmanNode *node52 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node52->value = 'Z';
    node52->weight = 1;
    node52->left = NULL;
    node52->right = NULL;

    HuffmanNode *node53 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node53->value = '0';
    node53->weight = 1;
    node53->left = NULL;
    node53->right = NULL;

    HuffmanNode *node54 = (HuffmanNode *)malloc(sizeof(HuffmanNode));
    node54->value = '1';
    node54->weight = 1;
   