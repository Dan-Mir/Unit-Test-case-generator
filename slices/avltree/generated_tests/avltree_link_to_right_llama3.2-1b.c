
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include '../../../codebase/ac.h'

// Assuming a structure for the tree node
typedef struct Node {
    int key;
    struct Node* left;
    struct Node* right;
} Node;

// Function to insert a node into the tree
Node* insert(Node* node, int key) {
    if (node == NULL) {
        Node* newNode = (Node*)malloc(sizeof(Node));
        newNode->key = key;
        newNode->left = newNode->right = NULL;
        return newNode;
    }
    if (key < node->key) {
        node->left = insert(node->left, key);
    } else {
        node->right = insert(node->right, key);
    }
    return node;
}

// Function to print the tree (in-order traversal)
void printTree(Node* node) {
    if (node != NULL) {
        printTree(node->left);
        printf("%d ", node->key);
        printTree(node->right);
    }
}

int main() {
    Node* root = NULL;

    // Inserting nodes with keys from 1 to 195
    for (int i = 1; i <= 195; i++) {
        root = insert(root, i);
    }

    // Print the tree
    printf("In-order traversal of the tree: ");
    printTree(root);
    printf("\n");

    return 0;
}
