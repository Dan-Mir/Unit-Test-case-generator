
#include "list_sort.h"
#include "list.h"
#include "list_test.h"
#include <stdlib.h>
#include <stdio.h>
#include <string.h>

int main()
{
    List *list = list_create();
    list_append(list, "a");
    list_append(list, "b");
    list_append(list, "c");
    list_append(list, "d");
    list_append(list, "e");
    list_append(list, "f");
    list_append(list, "g");
    list_append(list, "h");
    list_append(list, "i");
    list_append(list, "j");
    list_append(list, "k");
    list_append(list, "l");
    list_append(list, "m");
    list_append(list, "n");
    list_append(list, "o");
    list_append(list, "p");
    list_append(list, "q");
    list_append(list, "r");
    list_append(list, "s");
    list_append(list, "t");
    list_append(list, "u");
    list_append(list, "v");
    list_append(list, "w");
    list_append(list, "x");
    list_append(list, "y");
    list_append(list, "z");
    list_sort(list, strcmp);
    ListNode *node = list->head;
    while (node) {
        printf("%s\n", (char *)node->data);
        node = node->next;
    }
    list_destroy(list);
    return 0;
}
