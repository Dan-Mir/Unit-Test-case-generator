
#include "../../../codebase/rbtree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    /* Prepare a dummy RBTree */
    RBTree tree;
    memset(&tree, 0, sizeof(tree));
    /* Optionally assign free functions */
    tree.free_value_func = free;
    tree.free_key_func = free;

    /* Create a dummy node */
    RBTreeNode *node = malloc(sizeof(RBTreeNode));
    memset(node, 0, sizeof(*node));

    /* Assign a test key */
    char *test_key = malloc(6);
    strcpy(test_key, "key42");
    node->key = test_key;

    /* Create a simple data list with one entity */
    RBTreeEntity *ent = malloc(sizeof(RBTreeEntity));
    memset(ent, 0, sizeof(*ent));
    char *test_val = malloc(7);
    strcpy(test_val, "value!");
    ent->value = test_val;
    ent->next = NULL;
    node->data = ent;

    /* Invoke the function under test */
    rb_tree_free_node(&tree, node);

    return 0;
}
