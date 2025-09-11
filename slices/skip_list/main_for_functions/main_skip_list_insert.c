#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/skip_list.h"
#include "../../../codebase/def.h"

int compare_keys(SkipListKey a, SkipListKey b) {
    if (a < b) return -1;
    if (a > b) return 1;
    return 0;
}

int main(void) {
    /* create a new skip list with our compare function */
    SkipList *list = skip_list_new(compare_keys);
    if (list == NULL) {
        fprintf(stderr, "Failed to create skip list\n");
        return EXIT_FAILURE;
    }

    /* insert a couple of dummy entries */
    SkipListNode *node1 = skip_list_insert(list, 0, "first");
    SkipListNode *node2 = skip_list_insert(list, 1, "second");

    /* optional: use the nodes to avoid unused-variable warnings */
    printf("Inserted nodes: keys=%ld,%ld values=%s,%s\n",
           (long)node1->key, (long)node2->key,
           (char *)node1->value, (char *)node2->value);

    /* clean up */
    skip_list_destroy(list);
    return EXIT_SUCCESS;
}