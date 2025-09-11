#include "../../codebase/list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

ListNode *list_find_data(List *list, ListEqualFunc callback, ListValue data)
{
    if (list == NULL) {
        return NULL;
    }

    ListNode *rover;
    for (rover = list->head; rover != NULL; rover = rover->next) {
        if (callback(rover->data, data)) {
            return rover;
        }
    }

    return NULL;
}
