#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

static void avl_tree_preorder_internal(AVLTreeNode *node,
                                       AVLTreeTraverseFunc callback,
                                       void *cb_args)
{
    if (node!= NULL) {
        if (callback!= NULL) {
            callback(node, cb_args);
        }
        avl_tree_preorder_internal(node->left, callback, cb_args);
        avl_tree_preorder_internal(node->right, callback, cb_args);
    }
}


// TEST CASES
#include "../../codebase/avltree.h"
#include "../../codebase/def.h"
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

    AVL