
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

ListNode *list_merge(ListNode *head1, ListNode *head2, ListCompareFunc compare_func);

int my_compare(const void *a, const void *b) {
    return strcmp((const char *)a, (const char *)b);
}

int main(void) {
    ListNode *node1 = malloc(sizeof(ListNode));
    ListNode *node2 = malloc(sizeof(ListNode));
    if (node1 == NULL || node2 == NULL) {
        return EXIT_FAILURE;
    }

    node1->data = "apple";
    node1->prev = NULL;
    node1->next = NULL;

    node2->data = "banana";
    node2->prev = NULL;
    node2->next = NULL;

    ListNode *merged = list_merge(node1, node2, my_compare);
    for (ListNode *cur = merged; cur != NULL; cur = cur->next) {
        printf("%s\n", (char *)cur->data);
    }

    free(node1);
    free(node2);
    return 0;
}
