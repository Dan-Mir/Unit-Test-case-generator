
#include "../../../codebase/bstree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>

int main(void) {
    BSTree tree;
    tree.root = NULL;
    bs_tree_preorder_traverse(&tree, NULL, (void *)"test");
    return 0;
}
