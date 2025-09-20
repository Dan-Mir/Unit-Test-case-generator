
#include <stdio.h>
#include <stdlib.h>

void list_sort(int *list, size_t size);

int main() {
    for (int i = 3; i <= 234; i++) {
        int *list = malloc(i * sizeof(int));
        for (int j = 0; j < i; j++) {
            list[j] = rand() % 1000; // Fill with random numbers
        }
        list_sort(list, i);
        free(list);
    }
    return 0;
}
