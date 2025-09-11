#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"

int main(void)
{
    const char *str = "Hello, World!";
    Text text;
    text.length = (unsigned int)strlen(str);
    text.data = malloc(text.length * sizeof(char));
    if (text.data == NULL) {
        return EXIT_FAILURE;
    }
    memcpy(text.data, str, text.length);

    char c0 = text_char_at(&text, 0);
    char c5 = text_char_at(&text, 5);
    char cOut = text_char_at(&text, text.length);

    printf("Character at index 0: %c\n", c0);
    printf("Character at index 5: %c\n", c5);
    if (cOut == CHAR_NIL) {
        printf("Character at out-of-bounds index: CHAR_NIL\n");
    } else {
        printf("Character at out-of-bounds index: %c\n", cOut);
    }

    free(text.data);
    return EXIT_SUCCESS;
}