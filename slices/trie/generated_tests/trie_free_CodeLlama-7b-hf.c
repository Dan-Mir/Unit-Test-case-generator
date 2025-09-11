
#include "CUnit/CUnit.h"
#include "CUnit/Basic.h"
#include "../../../codebase/trie.h"
#include "../../../codebase/trie_test.h"

void test_trie_free_null()
{
    trie_free(NULL);
}

void test_trie_free_empty()
{
    Trie *trie = trie_create();
    trie_free(trie);
}

void test_trie_free_one_node()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_free(trie);
}

void test_trie_free_two_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_free(trie);
}

void test_trie_free_three_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_free(trie);
}

void test_trie_free_four_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_free(trie);
}

void test_trie_free_five_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_free(trie);
}

void test_trie_free_six_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_free(trie);
}

void test_trie_free_seven_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_free(trie);
}

void test_trie_free_eight_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_free(trie);
}

void test_trie_free_nine_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_free(trie);
}

void test_trie_free_ten_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_free(trie);
}

void test_trie_free_eleven_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_insert(trie, "k", 11);
    trie_free(trie);
}

void test_trie_free_twelve_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_insert(trie, "k", 11);
    trie_insert(trie, "l", 12);
    trie_free(trie);
}

void test_trie_free_thirteen_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_insert(trie, "k", 11);
    trie_insert(trie, "l", 12);
    trie_insert(trie, "m", 13);
    trie_free(trie);
}

void test_trie_free_fourteen_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_insert(trie, "k", 11);
    trie_insert(trie, "l", 12);
    trie_insert(trie, "m", 13);
    trie_insert(trie, "n", 14);
    trie_free(trie);
}

void test_trie_free_fifteen_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "g", 7);
    trie_insert(trie, "h", 8);
    trie_insert(trie, "i", 9);
    trie_insert(trie, "j", 10);
    trie_insert(trie, "k", 11);
    trie_insert(trie, "l", 12);
    trie_insert(trie, "m", 13);
    trie_insert(trie, "n", 14);
    trie_insert(trie, "o", 15);
    trie_free(trie);
}

void test_trie_free_sixteen_nodes()
{
    Trie *trie = trie_create();
    trie_insert(trie, "a", 1);
    trie_insert(trie, "b", 2);
    trie_insert(trie, "c", 3);
    trie_insert(trie, "d", 4);
    trie_insert(trie, "e", 5);
    trie_insert(trie, "f", 6);
    trie_insert(trie, "