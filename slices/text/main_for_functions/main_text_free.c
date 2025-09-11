#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int main(void) {
    Text *text = malloc(sizeof(Text));
    if (!text) {
        return 1;
    }
    text->data = strdup("test string");
    if (!text->data) {
        free(text);
        return 1;
    }
    text_free(text);
    return 0;
}