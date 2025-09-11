
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(void) {
    Text text1;
    text1.data = "apple";
    text1.length = strlen(text1.data);

    Text text2;
    text2.data = "banana";
    text2.length = strlen(text2.data);

    int result1 = text_compare(&text1, &text2);
    printf("Comparison result 1: %d\n", result1);

    Text text3;
    text3.data = "test";
    text3.length = strlen(text3.data);

    Text text4;
    text4.data = "test";
    text4.length = strlen(text4.data);

    int result2 = text_compare(&text3, &text4);
    printf("Comparison result 2: %d\n", result2);

    return 0;
}
