
#include "../codebase/skip_list.h"
#include "../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    SkipList list;
    list.free_key_func = free;
    list.free_value_func = free;

    SkipListNode *node = malloc(sizeof(SkipListNode));
    node->key = strdup("test_key");
    node->value = strdup("test_value");
    node->next_array = malloc(sizeof(SkipListNode*) * 1);

    skip_list_free_node(&list, node);

    return 0;
}
