#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListNode *list_split_mid_node(ListNode *head)
{
    ListNode *fast = head->next;
    ListNode *slow = head->next;
    ListNode *prev = head;

    while (1) {
        if (fast == NULL)
            break;
        fast = fast->next;
        if (fast == NULL)
            break;
        fast = fast->next;

        prev = slow;
        slow = slow->next;
    }

    prev->next = NULL; /* cut the list */
    return slow;
}