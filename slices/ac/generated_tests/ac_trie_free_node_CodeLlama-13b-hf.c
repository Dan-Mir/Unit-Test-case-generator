
#include "ac_trie_free_node.h"
#include "ac_trie_node.h"
#include "ac_trie_node_children.h"
#include "ac_trie_node_children_add.h"
#include "ac_trie_node_children_get.h"
#include "ac_trie_node_children_remove.h"
#include "ac_trie_node_children_size.h"
#include "ac_trie_node_is_terminal.h"
#include "ac_trie_node_set_terminal.h"
#include "ac_trie_node_terminal.h"
#include "ac_trie_node_terminal_set.h"
#include "ac_trie_node_value.h"
#include "ac_trie_node_value_set.h"
#include "hash_table.h"
#include "hash_table_free.h"
#include "hash_table_get.h"
#include "hash_table_remove.h"
#include "hash_table_set.h"
#include "hash_table_size.h"
#include "my_assert.h"
#include "my_string.h"

#include <string.h>

static void test_ac_trie_free_node_null_node(void)
{
    ac_trie_free_node(NULL);
}

static void test_ac_trie_free_node_empty_node(void)
{
    ACTrieNode *node = ac_trie_node_create();
    ac_trie_free_node(node);
}

static void test_ac_trie_free_node_node_with_children(void)
{
    ACTrieNode *node = ac_trie_node_create();
    ac_trie_node_children_add(node, "a", 1);
    ac_trie_node_children_add(node, "b", 2);
    ac_trie_node_children_add(node, "c", 3);
    ac_trie_free_node(node);
}

int main(void)
{
    test_ac_trie_free_node_null_node();
    test_ac_trie_free_node_empty_node();
    test_ac_trie_free_node_node_with_children();
    return 0;
}
