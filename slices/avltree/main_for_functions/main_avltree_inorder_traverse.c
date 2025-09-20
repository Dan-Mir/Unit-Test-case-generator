#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    AVLTree tree = {0};
    avl_tree_inorder_traverse(&tree, (AVLTreeTraverseFunc)NULL, NULL);
    return EXIT_SUCCESS;
}