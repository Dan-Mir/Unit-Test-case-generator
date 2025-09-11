#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _RBTreeEntity {
    RBTreeValue value;
    struct _RBTreeEntity *next;
} RBTreeEntity;

typedef struct _RBTreeNode {
    /** Key of the node. */
    RBTreeKey key;
    /** Values of the node. */
    RBTreeEntity *data;
    /** Parent node pointer. */
    struct _RBTreeNode *parent;
    /** Left child node pointer. */
    struct _RBTreeNode *left;
    /** Right child node pointer. */
    struct _RBTreeNode *right;

    RBTreeColor color;
} RBTreeNode;

typedef struct _RBTree {
    /** Root node of the @ref RBTree pointer. */
    struct _RBTreeNode *root;
    /** Compare two node key when do searching in RBTree. */
    RBTreeCompareFunc compare_func;
    RBTreeFreeKeyFunc free_key_func;
    RBTreeFreeValueFunc free_value_func;
    /** The number of nodes of the @ref RBTree. */
    unsigned int num_nodes;
} RBTree;

static RBTreeNode * rb_tree_replace_node(RBTree *tree, RBTreeNode *node, RBTreeNode *replace)
{
    RBTreeNode *parent = node->parent;
    if (parent == NULL) { // root
        tree->root = replace;
    } else if (parent->left == node) {
        parent->left = replace;
    } else {
        parent->right = replace;
    }

    if (replace != NULL) {
        replace->parent = parent;
    }

    return node;
}
