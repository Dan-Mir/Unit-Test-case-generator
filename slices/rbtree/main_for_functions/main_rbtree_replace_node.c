#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    RBTree tree;
    RBTreeNode node;
    RBTreeNode replace;

    memset(&tree, 0, sizeof(tree));
    memset(&node, 0, sizeof(node));
    memset(&replace, 0, sizeof(replace));

    /* set up a simple tree with node as root */
    tree.root = &node;
    node.parent = NULL;
    node.left = NULL;
    node.right = NULL;

    /* invoke the function under test */
    RBTreeNode *old = rb_tree_replace_node(&tree, &node, &replace);

    printf("Old node: %p\n", (void*)old);
    printf("Tree root after replace: %p\n", (void*)tree.root);

    return 0;
}