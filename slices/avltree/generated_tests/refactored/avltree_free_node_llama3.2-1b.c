
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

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

// TEST CASES
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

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

// TEST CASES
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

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

// TEST CASES
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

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

// TEST CASES
#include "../../../codebase/avltree.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

// THIS IS THE DEFINITION OF THE AVLTREE DATA STRUCTURE

typedef void *AVLTreeKey;

typedef void *AVLTreeValue;

typedef struct _AVLTreeEntity {
    AVLTreeValue value;
    struct _AVLTreeEntity *next;
} AVLTreeEntity;

typedef struct _AVLTreeNode {

    AVLTreeKey key;

    AVLTreeEntity *data;

    struct _AVLTreeNode *parent;

    struct _AVLTreeNode *left;

    struct _AVLTreeNode *right;

    unsigned int height;
} AVLTreeNode;

typedef int (*AVLTreeCompareFunc)(AVLTreeValue data1, AVLTreeValue data2);
typedef void (*AVLTreeFreeKeyFunc)(AVLTreeKey key);
typedef void (*AVLTreeFreeValueFunc)(AVLTreeValue value);

typedef struct _AVLTree {

    struct _AVLTreeNode *root;

    AVLTreeCompareFunc compare_func;
    AVLTreeFreeKeyFunc free_key_func;
    AVLTreeFreeValueFunc free_value_func;

    unsigned int num_nodes;
} AVLTree;

AVLTree *avl_tree_new(AVLTreeCompareFunc compare_func,
                      AVLTreeFreeKeyFunc free_key_func,
                      AVLTreeFreeValueFunc free_value_func);

// FUNCTION IMPLEMENTATION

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

// TEST CASES
#include "../../../