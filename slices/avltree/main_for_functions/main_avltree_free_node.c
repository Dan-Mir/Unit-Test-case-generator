
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    AVLTree *tree = malloc(sizeof(AVLTree));
    tree->free_value_func = free;
    tree->free_key_func = free;

    AVLTreeNode *node = malloc(sizeof(AVLTreeNode));
    node->key = strdup("test_key");

    AVLTreeEntity *ent1 = malloc(sizeof(AVLTreeEntity));
    ent1->value = strdup("value1");
    AVLTreeEntity *ent2 = malloc(sizeof(AVLTreeEntity));
    ent2->value = NULL;
    ent1->next = ent2;
    ent2->next = NULL;
    node->data = ent1;

    avl_tree_free_node(tree, node);

    free(tree);
    return 0;
}
