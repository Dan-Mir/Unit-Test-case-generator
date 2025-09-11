
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

typedef struct Node {
    int value;
    struct Node* left;
    struct Node* right;
} Node;

typedef struct BSTree {
    Node* root;
} BSTree;

BSTree* create_bstree() {
    BSTree* tree = (BSTree*)malloc(sizeof(BSTree));
    tree->root = NULL;
    return tree;
}

Node* insert(Node* node, int value) {
    if (node == NULL) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->value = value;
        newNode->left = newNode->right = NULL;
        return newNode;
    }
    if (value < node->value) {
        node->left = insert(node->left, value);
    } else {
        node->right = insert(node->right, value);
    }
    return node;
}

void bstree_insert(BSTree* tree, int value) {
    tree->root = insert(tree->root, value);
}

bool search(Node* node, int value) {
    if (node == NULL) {
        return false;
    }
    if (node->value == value) {
        return true;
    }
    return value < node->value ? search(node->left, value) : search(node->right, value);
}

bool bstree_search(BSTree* tree, int value) {
    return search(tree->root, value);
}

int main() {
    BSTree* tree = create_bstree();
    bstree_insert(tree, 1);
    bstree_insert(tree, 2);
    bstree_insert(tree, 3);

    for (int i = 2; i <= 314; i++) {
        bool found = bstree_search(tree, i);
        printf("Search for node with value %d: %s\n", i, found ? "Found" : "Not Found");
    }

    return 0;
}
