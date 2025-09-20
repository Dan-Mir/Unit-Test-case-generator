
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include "../../codebase/cunit.h"

void test_avltree_subtree_print_1()
{
    AVLTree *tree = avl_tree_new(NULL, NULL, NULL);
    avl_tree_insert(tree, (AVLTreeKey)1, (AVLTreeValue)1);
    avl_tree_insert(tree, (AVLTreeKey)2, (AVLTreeValue)2);
    avl_tree_insert(tree, (AVLTreeKey)3, (AVLTreeValue)3);
    avl_tree_insert(tree, (AVLTreeKey)4, (AVLTreeValue)4);
    avl_tree_insert(tree, (AVLTreeKey)5, (AVLTreeValue)5);
    avl_tree_insert(tree, (AVLTreeKey)6, (AVLTreeValue)6);
    avl_tree_insert(tree, (AVLTreeKey)7, (AVLTreeValue)7);
    avl_tree_insert(tree, (AVLTreeKey)8, (AVLTreeValue)8);
    avl_tree_insert(tree, (AVLTreeKey)9, (AVLTreeValue)9);
    avl_tree_insert(tree, (AVLTreeKey)10, (AVLTreeValue)10);
    avl_tree_insert(tree, (AVLTreeKey)11, (AVLTreeValue)11);
    avl_tree_insert(tree, (AVLTreeKey)12, (AVLTreeValue)12);
    avl_tree_insert(tree, (AVLTreeKey)13, (AVLTreeValue)13);
    avl_tree_insert(tree, (AVLTreeKey)14, (AVLTreeValue)14);
    avl_tree_insert(tree, (AVLTreeKey)15, (AVLTreeValue)15);
    avl_tree_insert(tree, (AVLTreeKey)16, (AVLTreeValue)16);
    avl_tree_insert(tree, (AVLTreeKey)17, (AVLTreeValue)17);
    avl_tree_insert(tree, (AVLTreeKey)18, (AVLTreeValue)18);
    avl_tree_insert(tree, (AVLTreeKey)19, (AVLTreeValue)19);
    avl_tree_insert(tree, (AVLTreeKey)20, (AVLTreeValue)20);
    avl_tree_insert(tree, (AVLTreeKey)21, (AVLTreeValue)21);
    avl_tree_insert(tree, (AVLTreeKey)22, (AVLTreeValue)22);
    avl_tree_insert(tree, (AVLTreeKey)23, (AVLTreeValue)23);
    avl_tree_insert(tree, (AVLTreeKey)24, (AVLTreeValue)24);
    avl_tree_insert(tree, (AVLTreeKey)25, (AVLTreeValue)25);
    avl_tree_insert(tree, (AVLTreeKey)26, (AVLTreeValue)26);
    avl_tree_insert(tree, (AVLTreeKey)27, (AVLTreeValue)27);
    avl_tree_insert(tree, (AVLTreeKey)28, (AVLTreeValue)28);
    avl_tree_insert(tree, (AVLTreeKey)29, (AVLTreeValue)29);
    avl_tree_insert(tree, (AVLTreeKey)30, (AVLTreeValue)30);
    avl_tree_insert(tree, (AVLTreeKey)31, (AVLTreeValue)31);
    avl_tree_insert(tree, (AVLTreeKey)32, (AVLTreeValue)32);
    avl_tree_insert(tree, (AVLTreeKey)33, (AVLTreeValue)33);
    avl_tree_insert(tree, (AVLTreeKey)34, (AVLTreeValue)34);
    avl_tree_insert(tree, (AVLTreeKey)35, (AVLTreeValue)35);
    avl_tree_insert(tree, (AVLTreeKey)36, (AVLTreeValue)36);
    avl_tree_insert(tree, (AVLTreeKey)37, (AVLTreeValue)37);
    avl_tree_insert(tree, (AVLTreeKey)38, (AVLTreeValue)38);
    avl_tree_insert(tree, (AVLTreeKey)39, (AVLTreeValue)39);
    avl_tree_insert(tree, (AVLTreeKey)40, (AVLTreeValue)40);
    avl_tree_insert(tree, (AVLTreeKey)41, (AVLTreeValue)41);
    avl_tree_insert(tree, (AVLTreeKey)42, (AVLTreeValue)42);
    avl_tree_insert(tree, (AVLTreeKey)43, (AVLTreeValue)43);
    avl_tree_insert(tree, (AVLTreeKey)44, (AVLTreeValue)44);
    avl_tree_insert(tree, (AVLTreeKey)45, (AVLTreeValue)45);
    avl_tree_insert(tree, (AVLTreeKey)46, (AVLTreeValue)46);
    avl_tree_insert(tree, (AVLTreeKey)47, (AVLTreeValue)47);
    avl_tree_insert(tree, (AVLTreeKey)48, (AVLTreeValue)48);
    avl_tree_insert(tree, (AVLTreeKey)49, (AVLTreeValue)49);
    avl_tree_insert(tree, (AVLTreeKey)50, (AVLTreeValue)50);
    avl_tree_insert(tree, (AVLTreeKey)51, (AVLTreeValue)51);
    avl_tree_insert(tree, (AVLTreeKey)52, (AVLTreeValue)52);
    avl_tree_insert(tree, (AVLTreeKey)53, (AVLTreeValue)53);
    avl_tree_insert(tree, (AVLTreeKey)54, (AVLTreeValue)54);
    avl_tree_insert(tree, (AVLTreeKey)55, (AVLTreeValue)55);
    avl_tree_insert(tree, (AVLTreeKey)56, (AVLTreeValue)56);
    avl_tree_insert(tree, (AVLTreeKey)57, (AVLTreeValue)57);
    avl_tree_insert(tree, (AVLTreeKey)58, (AVLTreeValue)58);
    avl_tree_insert(tree, (AVLTreeKey)59, (AVLTreeValue)59);
    avl_tree_insert(tree, (AVLTreeKey)60, (AVLTreeValue)60);
    avl_tree_insert(tree, (AVLTreeKey)61, (AVLTreeValue)61);
    avl_tree_insert(tree, (AVLTreeKey)62, (AVLTreeValue)62);
    avl_tree_insert(tree, (AVLTreeKey)63, (AVLTreeValue)63);
    avl_tree_insert(tree, (AVLTreeKey)64, (AVLTreeValue)64);
    avl_tree_insert(tree, (AVLTreeKey)65, (AVLTreeValue)65);
    avl_tree_insert(tree, (AVLTreeKey)66, (AVLTreeValue)66);
    avl_tree_insert(tree, (AVLTreeKey)67, (AVLTreeValue)67);
    avl_tree_insert(tree, (AVLTreeKey)68, (AVLTreeValue)68);
    avl_tree_insert(tree, (AVLTreeKey)69, (AVLTreeValue)69);
    avl_tree_insert(tree, (AVLTreeKey)70, (AVLTreeValue)70);
    avl_tree_insert(tree, (AVLTreeKey)71, (AVLTreeValue)71);
    avl_tree_insert(tree, (AVLTreeKey)72, (AVLTreeValue)72);
    avl_tree_insert(tree, (AVLTreeKey)73, (AVLTreeValue)73);
    avl_tree_insert(tree, (AVLTreeKey)74, (AVLTreeValue)74);
    avl_tree_insert(tree, (AVLTreeKey)75, (AVLTreeValue)75);
    avl_tree_insert(tree, (AVLTreeKey)76, (AVLTreeValue)76);
    avl_tree_insert(tree, (AVLTreeKey)77, (AVLTreeValue)77);
    avl_tree_insert(tree, (AVLTreeKey)78, (AVLTreeValue)78);
    avl_tree_insert(tree, (AVLTreeKey)79, (AVLTreeValue)79);
    avl_tree_insert(tree, (AVLTreeKey)80, (AVLTreeValue)80);
    avl_tree_insert(tree, (AVLTreeKey)81, (AVLTreeValue)81);
    avl_tree_insert(tree, (AVLTreeKey)82, (AVLTreeValue)82);
    avl_tree_insert(tree, (AVLTreeKey)83, (AVLTreeValue)83);
    avl_tree_insert(tree, (AVLTreeKey)84, (AVLTreeValue)84);
    avl_tree_insert(tree, (AVLTreeKey)85, (AVLTreeValue)85);
    avl_tree_insert(tree, (AVLTreeKey)86, (AVLTreeValue)86);
    avl_tree_insert(tree, (AVLTreeKey)87, (AVLTreeValue)87);
    avl_tree_insert(tree, (AVLTreeKey)88, (AVLTreeValue)88);
    avl_tree_insert(tree, (AVLTreeKey)89, (AVLTreeValue)89);
    avl_tree_insert(tree, (AVLTreeKey)90, (AVLTreeValue)90);
    avl_tree_insert(tree, (AVLTreeKey)91, (AVLTreeValue)91);
    avl_tree_insert(tree, (AVLTreeKey)92, (AVLTree