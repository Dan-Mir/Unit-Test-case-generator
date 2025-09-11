
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/huffman.h'

int huffman_node_compare(const void *a, const void *b);

int main() {
    // Test cases for huffman_node_compare
    // Example test cases, you can add more as needed
    struct huffman_node node1 = { .frequency = 5 };
    struct huffman_node node2 = { .frequency = 10 };
    struct huffman_node node3 = { .frequency = 5 };

    // Test case 1: Compare two nodes with different frequencies
    int result1 = huffman_node_compare(&node1, &node2);
    printf("Test case 1 result: %d\n", result1); // Expect a negative value

    // Test case 2: Compare two nodes with the same frequency
    int result2 = huffman_node_compare(&node1, &node3);
    printf("Test case 2 result: %d\n", result2); // Expect 0

    // Test case 3: Compare two nodes with different frequencies
    int result3 = huffman_node_compare(&node2, &node1);
    printf("Test case 3 result: %d\n", result3); // Expect a positive value

    return 0;
}
