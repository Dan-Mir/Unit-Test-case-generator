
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

Node* create_node(int value) {
    Node* newNode = (Node*)malloc(sizeof(Node));
    newNode->value = value;
    newNode->left = NULL;
    newNode->right = NULL;
    return newNode;
}

void insert(BSTree* tree, int value) {
    Node* newNode = create_node(value);
    if (tree->root == NULL) {
        tree->root = newNode;
        return;
    }
    Node* current = tree->root;
    Node* parent = NULL;
    while (true) {
        parent = current;
        if (value < current->value) {
            current = current->left;
            if (current == NULL) {
                parent->left = newNode;
                return;
            }
        } else {
            current = current->right;
            if (current == NULL) {
                parent->right = newNode;
                return;
            }
        }
    }
}

bool search(Node* root, int value) {
    if (root == NULL) {
        return false;
    }
    if (root->value == value) {
        return true;
    } else if (value < root->value) {
        return search(root->left, value);
    } else {
        return search(root->right, value);
    }
}

int main() {
    BSTree* tree = create_bstree();
    insert(tree, 1);
    insert(tree, 2);
    insert(tree, 3);

    for (int i = 2; i <= 3; i++) {
        if (search(tree->root, i)) {
            printf("Found node with value %d\n", i);
        } else {
            printf("Node with value %d not found\n", i);
        }
    }

    for (int i = 4; i <= 314; i++) {
        if (search(tree->root, i)) {
            printf("Found node with value %d\n", i);
        } else {
            printf("Node with value %d not found\n", i);
        }
    }

    return 0;
}
