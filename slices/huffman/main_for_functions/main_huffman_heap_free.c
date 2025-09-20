
#include "../../../codebase/huffman.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void)
{
    Heap *heap = malloc(sizeof *heap);
    memset(heap, 0, sizeof *heap);

    huffman_heap_free(heap);
    huffman_heap_free(NULL);

    return 0;
}
