#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int main(void)
{
    RBTree *tree = malloc(sizeof(RBTree));
    if (tree == NULL) return 1;
    memset(tree, 0, sizeof(RBTree));

    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    if (node == NULL) {
        free(tree);
        return 1;
    }
    memset(node, 0, sizeof(RBTreeNode));

    int value = 42;
    node->data = &value;

    rb_tree_free_node_callback(node, tree);

    free(tree);
    return 0;
}