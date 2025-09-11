
#include "../../../codebase/sunday.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void)
{
    int i;
    for (i = 0; i < 100; ++i) {
        char *str1 = (char *)malloc(256);
        char *str2 = (char *)malloc(256);
        if (str1 == NULL || str2 == NULL) {
            perror("Failed to allocate memory");
            return EXIT_FAILURE;
        }
        printf("test_sunday_text_match(%s, %d, %s, %d) = %d\n",
               str1, 256, str2, 256, sunday_text_match(str1, 256, str2, 256));
        free(str1);
        free(str2);
    }

    return 0;
}
