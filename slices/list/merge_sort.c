#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListNode *merge_sort(ListNode *head, ListCompareFunc compare_func)
{
    if (head == NULL || head->next == NULL) {
        return head;
    }

    ListNode *head1 = head;
    ListNode *head2 = list_split_mid_node(head);
    head1 = merge_sort(head1, compare_func);
    head2 = merge_sort(head2, compare_func);
    return list_merge(head1, head2, compare_func);
}