
#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    const char *s = "example";
    unsigned int len = (unsigned int)strlen(s);
    int result = trie_insert(NULL, s, len);
    printf("trie_insert returned %d\n", result);
    return result;
}
