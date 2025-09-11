
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"

int compare_str(ListValue a, ListValue b)
{
    if (a == NULL || b == NULL) {
        return 0;
    }
    return strcmp((char*)a, (char*)b) == 0;
}

int main(void)
{
    /* Assume list_create, list_add_end, list_destroy are implemented */
    List *my_list = list_create();
    if (my_list == NULL) {
        fprintf(stderr, "Failed to create list\n");
        return EXIT_FAILURE;
    }

    /* Add some test strings */
    list_add_end(my_list, "apple");
    list_add_end(my_list, "banana");
    list_add_end(my_list, "cherry");

    /* Remove an existing item */
    if (list_remove_data(my_list, compare_str, (ListValue)"banana") == 0) {
        printf("Removed 'banana' successfully\n");
    } else {
        printf("Failed to remove 'banana'\n");
    }

    /* Attempt to remove a non-existent item */
    if (list_remove_data(my_list, compare_str, (ListValue)"durian") == 0) {
        printf("Removed 'durian' successfully\n");
    } else {
        printf("'durian' not found in list\n");
    }

    /* Clean up */
    list_destroy(my_list);
    return EXIT_SUCCESS;
}
