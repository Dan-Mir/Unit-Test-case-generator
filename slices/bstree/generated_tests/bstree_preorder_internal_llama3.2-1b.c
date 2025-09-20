
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

typedef struct BSTreeNode {
    int value;
    struct BSTreeNode *left;
    struct BSTreeNode *right;
} BSTreeNode;

typedef struct BSTree {
    BSTreeNode *root;
} BSTree;

BSTree* create_bstree() {
    BSTree *tree = (BSTree *)malloc(sizeof(BSTree));
    tree->root = NULL;
    return tree;
}

BSTreeNode* insert_node(BSTreeNode *node, int value) {
    if (node == NULL) {
        BSTreeNode *new_node = (BSTreeNode *)malloc(sizeof(BSTreeNode));
        new_node->value = value;
        new_node->left = new_node->right = NULL;
        return new_node;
    }
    if (value < node->value) {
        node->left = insert_node(node->left, value);
    } else {
        node->right = insert_node(node->right, value);
    }
    return node;
}

void insert(BSTree *tree, int value) {
    tree->root = insert_node(tree->root, value);
}

bool search_node(BSTreeNode *node, int value) {
    if (node == NULL) {
        return false;
    }
    if (node->value == value) {
        return true;
    }
    return value < node->value ? search_node(node->left, value) : search_node(node->right, value);
}

bool search(BSTree *tree, int value) {
    return search_node(tree->root, value);
}

int main() {
    BSTree *tree = create_bstree();
    insert(tree, 1);
    insert(tree, 2);
    insert(tree, 3);

    for (int i = 2; i <= 3; i++) {
        if (search(tree, i)) {
            printf("Found: %d\n", i);
        } else {
            printf("Not Found: %d\n", i);
        }
    }

    for (int i = 4; i <= 314; i++) {
        if (search(tree, i)) {
            printf("Found: %d\n", i);
        } else {
            printf("Not Found: %d\n", i);
        }
    }

    return 0;
}
