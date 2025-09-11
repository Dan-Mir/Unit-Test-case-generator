#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    const char *text = "hello world";
    int index = 3;
    int length = 5;
    HashTable *match_table = NULL;
    ac_trie_insert_match_table(text, index, length, match_table);
    return 0;
}