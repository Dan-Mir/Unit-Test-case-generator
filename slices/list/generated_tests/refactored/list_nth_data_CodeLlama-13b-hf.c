
#include "../test.h"
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _ListNode {
    ListValue data;
    struct _ListNode *prev;
    struct _ListNode *next;
} ListNode;

typedef struct _List {
    struct _ListNode *head;
    struct _ListNode *tail;
    unsigned int length;
} List;

ListValue list_nth_data(List *list, unsigned int n)
{
    ListNode *node = list_nth_node(list, n);

    if (node == NULL) {
        return LIST_NULL;
    } else {
        return node->data;
    }
}

void test_list_nth_data_1()
{
    List *list = list_create();
    for (unsigned int i = 1; i <= 306; i++) {
        list_append(list, i);
    }
}
