
#include "../test_huffman_tree_equal.h"
#include "../../codebase/huffman.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _HuffmanNode {
    char value;
    unsigned int weight;
    struct _HuffmanNode *left;
    struct _HuffmanNode *right;
} HuffmanNode;

typedef struct _HuffmanTree {
    HuffmanNode *root;
} HuffmanTree;

int huffman_tree_equal(const HuffmanTree *tree1, const HuffmanTree *tree2)
{
    return huffman_tree_preorder_equal(tree1->root, tree2->root);
}

void test_huffman_tree_equal_1()
{
    HuffmanTree *tree1 = huffman_tree_create();
    HuffmanTree *tree2 = huffman_tree_create();
    CU_ASSERT(huffman_tree_equal(tree1, tree2) == 1);
    huffman_tree_destroy(tree1);
    huffman_tree_destroy(tree2);
}

void test_huffman_tree_equal_2()
{
    HuffmanTree *tree1 = huffman_tree_create();
    HuffmanTree *tree2 = huffman_tree_create();
    HuffmanNode *node1 = huffman_node_create('a', 1);
    HuffmanNode *node2 = huffman_node_create('b', 2);
    HuffmanNode *node3 = huffman_node_create('c', 3);
    HuffmanNode *node4 = huffman_node_create('d', 4);
    HuffmanNode *node5 = huffman_node_create('e', 5);
    HuffmanNode *node6 = huffman_node_create('f', 6);
    HuffmanNode *node7 = huffman_node_create('g', 7);
    HuffmanNode *node8 = huffman_node_create('h', 8);
    HuffmanNode *node9 = huffman_node_create('i', 9);
    HuffmanNode *node10 = huffman_node_create('j', 10);
    HuffmanNode *node11 = huffman_node_create('k', 11);
    HuffmanNode *node12 = huffman_node_create('l', 12);
    HuffmanNode *node13 = huffman_node_create('m', 13);
    HuffmanNode *node14 = huffman_node_create('n', 14);
    HuffmanNode *node15 = huffman_node_create('o', 15);
    HuffmanNode *node16 = huffman_node_create('p', 16);
    HuffmanNode *node17 = huffman_node_create('q', 17);
    HuffmanNode *node18 = huffman_node_create('r', 18);
    HuffmanNode *node19 = huffman_node_create('s', 19);
    HuffmanNode *node20 = huffman_node_create('t', 20);
    HuffmanNode *node21 = huffman_node_create('u', 21);
    HuffmanNode *node22 = huffman_node_create('v', 22);
    HuffmanNode *node23 = huffman_node_create('w', 23);
    HuffmanNode *node24 = huffman_node_create('x', 24);
    HuffmanNode *node25 = huffman_node_create('y', 25);
    HuffmanNode *node26 = huffman_node_create('z', 26);
    HuffmanNode *node27 = huffman_node_create('A', 27);
    HuffmanNode *node28 = huffman_node_create('B', 28);
    HuffmanNode *node29 = huffman_node_create('C', 29);
    HuffmanNode *node30 = huffman_node_create('D', 30);
    HuffmanNode *node31 = huffman_node_create('E', 31);
    HuffmanNode *node32 = huffman_node_create('F', 32);
    HuffmanNode *node33 = huffman_node_create('G', 33);
    HuffmanNode *node34 = huffman_node_create('H', 34);
    HuffmanNode *node35 = huffman_node_create('I', 35);
    HuffmanNode *node36 = huffman_node_create('J', 36);
    HuffmanNode *node37 = huffman_node_create('K', 37);
    HuffmanNode *node38 = huffman_node_create('L', 38);
    HuffmanNode *node39 = huffman_node_create('M', 39);
    HuffmanNode *node40 = huffman_node_create('N', 40);
    HuffmanNode *node41 = huffman_node_create('O', 41);
    HuffmanNode *node42 = huffman_node_create('P', 42);
    HuffmanNode *node43 = huffman_node_create('Q', 43);
    HuffmanNode *node44 = huffman_node_create('R', 44);
    HuffmanNode *node45 = huffman_node_create('S', 45);
    HuffmanNode *node46 = huffman_node_create('T', 46);
    HuffmanNode *node47 = huffman_node_create('U', 47);
    HuffmanNode *node48 = huffman_node_create('V', 48);
    HuffmanNode *node49 = huffman_node_create('W', 49);
    HuffmanNode *node50 = huffman_node_create('X', 50);
    HuffmanNode *node51 = huffman_node_create('Y', 51);
    HuffmanNode *node52 = huffman_node_create('Z', 52);
    HuffmanNode *node53 = huffman_node_create('0', 53);
    HuffmanNode *node54 = huffman_node_create('1', 54);
    HuffmanNode *node55 = huffman_node_create('2', 55);
    HuffmanNode *node56 = huffman_node_create('3', 56);
    HuffmanNode *node57 = huffman_node_create('4', 57);
    HuffmanNode *node58 = huffman_node_create('5', 58);
    HuffmanNode *node59 = huffman_node_create('6', 59);
    HuffmanNode *node60 = huffman_node_create('7', 60);
    HuffmanNode *node61 = huffman_node_create('8', 61);
    HuffmanNode *node62 = huffman_node_create('9', 62);
    HuffmanNode *node63 = huffman_node_create('+', 63);
    HuffmanNode *node64 = huffman_node_create('/', 64);
    HuffmanNode *node65 = huffman_node_create('=', 65);
    HuffmanNode *node66 = huffman_node_create('?', 66);
    HuffmanNode *node67 = huffman_node_create('$', 67);
    HuffmanNode *node68 = huffman_node_create('%', 68);
    HuffmanNode *node69 = huffman_node_create('@', 69);
    HuffmanNode *node70 = huffman_node_create('!', 70);
    HuffmanNode *node71 = huffman_node_create('#', 71);
    HuffmanNode *node72 = huffman_node_create('&', 72);
    HuffmanNode *node73 = huffman_node_create('*', 73);
    HuffmanNode *node74 = huffman_node_create('(', 74);
    HuffmanNode *node75 = huffman_node_create(')', 75);
    HuffmanNode *node76 = huffman_node_create('-', 76);
    HuffmanNode *node77 = huffman_node_create('_', 77);
    HuffmanNode *node78 = huffman_node_create(';', 78);
    HuffmanNode *node79 = huffman_node_create(':', 79);
    HuffmanNode *node80 = huffman_node_create('<', 80);
    HuffmanNode *node81 = huffman_node_create('>', 81);
    HuffmanNode *node82 = huffman_node_create('.', 82);
    HuffmanNode *node83 = huffman_node_create(',', 83);
    HuffmanNode *node84 = huffman_node_create('"', 84);
    HuffmanNode *node85 = huffman_node_create('\'', 85);
    HuffmanNode *node86 = huffman_node_create('{', 86);
    HuffmanNode *node87 = huffman_node_create('}', 87);
    HuffmanNode *node88 = huffman_node_create('[', 88);
    HuffmanNode *node89 = huffman_node_create(']', 89);
    HuffmanNode *node90 = huffman_node_create('|', 90);
    HuffmanNode *node91 = huffman_node_create('\\', 91);
    HuffmanNode *node92 = huffman_node_create('^', 92);
    HuffmanNode *node93 = huffman_node_create('~', 93);
    HuffmanNode *node94 = huffman_node_create('`', 94);
    HuffmanNode *node95 = huffman_node_create('+', 95);
    HuffmanNode *node96 = huffman_node_create('+', 96);
    HuffmanNode *node97 = huffman_node_create('+', 97);
    HuffmanNode *node98 = huffman_node_create('+', 98);
    HuffmanNode *node99 = huffman_node_create('+', 99);
    HuffmanNode *node100 = huffman_node_create