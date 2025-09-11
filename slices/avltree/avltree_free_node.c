#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


void avl_tree_free_node(AVLTree *tree, AVLTreeNode *node)
{
    AVLTreeEntity *data = node->data;
    while (data) {
        AVLTreeEntity *prev = data;
        data = data->next;
        if (tree->free_value_func && prev->value) {
            tree->free_value_func(prev->value);
        }
        free(prev);
    }

    if (tree->free_key_func && node->key) {
        tree->free_key_func(node->key);
    }

    free(node);
}
