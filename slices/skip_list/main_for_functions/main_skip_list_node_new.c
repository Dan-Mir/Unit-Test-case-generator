
#include <stdio.h>
#include <stdlib.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

int main(void) {
    int level = 3;
    SkipListKey key = (SkipListKey)42;
    SkipListValue value = (SkipListValue)"test string";

    SkipListNode *node = skip_list_node_new(level, key, value);
    if (!node) {
        fprintf(stderr, "Failed to create skip list node\n");
        return EXIT_FAILURE;
    }

    printf("Created node with key=%d, value=%s, level=%d\n",
           (int)node->key,
           (char *)node->value,
           level);

    free(node->next_array);
    free(node);

    return EXIT_SUCCESS;
}
