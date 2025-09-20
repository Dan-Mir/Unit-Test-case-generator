#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    List *list = malloc(sizeof(List));
    if (!list) return EXIT_FAILURE;
    ListNode *node1 = malloc(sizeof(ListNode));
    if (!node1) { free(list); return EXIT_FAILURE; }
    node1->next = NULL;
    ListNode *node2 = malloc(sizeof(ListNode));
    if (!node2) { free(node1); free(list); return EXIT_FAILURE; }
    node2->next = node1;
    list->head = node2;
    list_free(list);
    return EXIT_SUCCESS;
}