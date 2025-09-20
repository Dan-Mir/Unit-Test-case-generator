#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    rb_tree_inorder_traverse(NULL, NULL, "test string");
    return 0;
}