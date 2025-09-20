
#include "../../../codebase/ac.h"
#include "ac_trie_free.h"
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_ac_trie_free_null()
{
    ac_trie_free(NULL);
}

void test_ac_trie_free_empty()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_free(trie);
}

void test_ac_trie_free_one_node()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_free(trie);
}

void test_ac_trie_free_two_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_free(trie);
}

void test_ac_trie_free_three_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_free(trie);
}

void test_ac_trie_free_four_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_free(trie);
}

void test_ac_trie_free_five_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_free(trie);
}

void test_ac_trie_free_six_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_free(trie);
}

void test_ac_trie_free_seven_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_free(trie);
}

void test_ac_trie_free_eight_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_free(trie);
}

void test_ac_trie_free_nine_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_free(trie);
}

void test_ac_trie_free_ten_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_free(trie);
}

void test_ac_trie_free_eleven_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_free(trie);
}

void test_ac_trie_free_twelve_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_free(trie);
}

void test_ac_trie_free_thirteen_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_insert(trie, "m", 13);
    ac_trie_free(trie);
}

void test_ac_trie_free_fourteen_nodes()
{
    ACTrie *trie = ac_trie_new();
    ac_trie_insert(trie, "a", 1);
    ac_trie_insert(trie, "b", 2);
    ac_trie_insert(trie, "c", 3);
    ac_trie_insert(trie, "d", 4);
    ac_trie_insert(trie, "e", 5);
    ac_trie_insert(trie, "f", 6);
    ac_trie_insert(trie, "g", 7);
    ac_trie_insert(trie, "h", 8);
    ac_trie_insert(trie, "i", 9);
    ac_trie_insert(trie, "j", 10);
    ac_trie_insert(trie, "k", 11);
    ac_trie_insert(trie, "l", 12);
    ac_trie_insert(trie, "m", 13);
    ac_trie_insert(trie, "n", 14);
    ac_trie_free(trie);
}

void test_ac_trie