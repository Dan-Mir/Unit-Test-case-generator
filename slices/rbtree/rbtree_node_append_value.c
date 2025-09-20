#include "../../codebase/rbtree.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <assert.h>
#include <stdio.h>

RBTreeEntity *rb_tree_node_append_value(RBTreeNode *node, RBTreeValue value)
{
    RBTreeEntity *entity = (RBTreeEntity *)malloc(sizeof(RBTreeEntity));
    entity->value = value;
    entity->next = NULL;

    RBTreeEntity *data = node->data;
    while (data->next) {
        data = data->next;
    }
    data->next = entity;
    return entity;
}