
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
    char *data;
    unsigned int length;
    unsigned int _allocated;
} Text;

int text_compare(const Text *text1, const Text *text2)
{
    for (unsigned int i = 0; i < text1->length; ++i) {
        if (text1->data[i] > text2->data[i]) {
            return 1;
        } else if (text1->data[i] < text2->data[i]) {
            return -1;
        } else {
            continue;
        }
    }

    if (text1->length > text2->length) {
        return 1;
    } else if (text1->length < text2->length) {
        return -1;
    } else {
        return 0;
    }
}

int main() {
    // Example test cases
    Text text1 = {"abc", 3, 3};
    Text text2 = {"abc", 3, 3};
    Text text3 = {"abcd", 4, 4};
    Text text4 = {"ab", 2, 2};

    // Test equal
    printf("Compare text1 and text2: %d\n", text_compare(&text1, &text2)); // Expected: 0

    // Test less than
    printf("Compare text1 and text3: %d\n", text_compare(&text1, &text3)); // Expected: -1

    // Test greater than
    printf("Compare text3 and text4: %d\n", text_compare(&text3, &text4)); // Expected: 1

    return 0;
}
