#include "../../../codebase/trie.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


int main(void)
{
    TrieNode *root = malloc(sizeof(TrieNode));
    if (root == NULL)
        return 1;
    root->children = NULL;
    trie_free_node_recursive(root);
    trie_free_node_recursive(NULL);
    return 0;
}