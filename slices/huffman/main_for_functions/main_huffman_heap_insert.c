#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>

int main(void) {
    Heap *heap = NULL;
    int status1 = huffman_heap_insert(heap, 'A', 10);
    int status2 = huffman_heap_insert(heap, 'B', 20);
    printf("Insert statuses: %d, %d\n", status1, status2);
    return EXIT_SUCCESS;
}