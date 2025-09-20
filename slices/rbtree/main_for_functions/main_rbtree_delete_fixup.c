
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Dummy RBTree and RBTreeNode */
    RBTree tree;
    RBTreeNode focus;

    /* Initialize dummy structures */
    memset(&tree, 0, sizeof(tree));
    tree.root = NULL;
    memset(&focus, 0, sizeof(focus));

    /* Invoke the function at least once */
    rb_tree_delete_fixup(&tree, &focus);

    /* Also invoke with NULL to ensure compilable/runtime-safe calls */
    rb_tree_delete_fixup(NULL, NULL);

    return 0;
}
