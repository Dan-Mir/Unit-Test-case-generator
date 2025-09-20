
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/ac.h'

void test_list_nth_data() {
    for (int length = 0; length <= 240; length++) {
        // Create a list of the specified length
        // Assuming a function `create_list` exists that creates a list of given length
        List *list = create_list(length);
        
        for (int i = 0; i < length; i++) {
            // Assuming a function `list_nth_data` exists that retrieves the nth data from the list
            void *data = list_nth_data(list, i);
            // Assuming a function `check_data` exists to validate the data
            check_data(data, i);
        }
        
        // Clean up the list after testing
        // Assuming a function `destroy_list` exists to free the list
        destroy_list(list);
    }
}

int main() {
    test_list_nth_data();
    return 0;
}
