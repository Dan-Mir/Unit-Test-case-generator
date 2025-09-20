
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"

int main(void) {
    RBTree *tree = malloc(sizeof(RBTree));
    if (tree == NULL) {
        return 1;
    }
    memset(tree, 0, sizeof(RBTree));

    /* invoke the target function */
    rb_tree_free(tree);

    return 0;
}
