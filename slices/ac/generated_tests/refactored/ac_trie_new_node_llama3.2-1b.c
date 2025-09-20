
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include '../../../codebase/ac.h'

static void test_ac_trie_new_node(void)
{
    ACTrieNode *nodes[256];
    for (int i = 0; i < 256; i++) {
        nodes[i] = ac_trie_new_node((char)i);
    }
}

int main(void) {
    test_ac_trie_new_node();
    return 0;
}
