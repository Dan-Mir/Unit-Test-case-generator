
#include <stdio.h>
#include <stdlib.h>
#include <assert.h>
#include "../../../codebase/ac.h"

void test_hash_table_size(int size) {
    // Assuming hash_table_size is a function that returns the size of the hash table
    int result = hash_table_size(size);
    assert(result == size);
}

int main() {
    for (int i = 3; i <= 407; i++) {
        test_hash_table_size(i);
    }
    return 0;
}
