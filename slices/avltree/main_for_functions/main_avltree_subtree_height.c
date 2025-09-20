#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdio.h>

int main() {
    AVLTreeNode node;
    node.height = 42;
    printf("[DEBUG] Height: %u\n", avl_tree_subtree_height(&node));
    return 0;
}
