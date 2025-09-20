#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"

#include <string.h>

int main(void)
{
    ACTrie *trie = ac_trie_new();
    char *str = "abc";
    unsigned int len = strlen(str);
    if (ac_trie_include(trie, str, len) == false)
    {
        printf("Failed to include %s\n", str);
        return 1;
    }
    printf("Passed to include %s\n", str);
    ac_trie_free(trie);
    return 0;
}
