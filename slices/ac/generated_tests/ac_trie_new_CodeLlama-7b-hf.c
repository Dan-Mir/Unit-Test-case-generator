
#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>
#include "../../../codebase/ac.h"
#include "../../../codebase/hash_table.h"
#include "../../../codebase/queue.h"

ACTrie *ac_trie_new()
{
    ACTrie *trie = (ACTrie *)malloc(sizeof(ACTrie));
    trie->root = ac_trie_new_node((char)0);
    return trie;
}

ACTrieNode *ac_trie_new_node(char data)
{
    ACTrieNode *node = (ACTrieNode *)malloc(sizeof(ACTrieNode));
    node->data = data;
    node->ending = false;
    node->height = 0;
    node->children = hash_table_new(100);
    node->failure = NULL;
    return node;
}

void ac_trie_insert(ACTrie *trie, String *pattern)
{
    ACTrieNode *node = trie->root;
    for (int i = 0; i < pattern->length; i++) {
        char c = pattern->data[i];
        if (hash_table_get(node->children, c) == NULL) {
            ACTrieNode *new_node = ac_trie_new_node(c);
            hash_table_put(node->children, c, new_node);
        }
        node = hash_table_get(node->children, c);
    }
    node->ending = true;
}

void ac_trie_delete(ACTrie *trie)
{
    ac_trie_delete_node(trie->root);
    free(trie);
}

void ac_trie_delete_node(ACTrieNode *node)
{
    if (node == NULL) {
        return;
    }
    hash_table_delete(node->children);
    free(node);
}

void ac_trie_print(ACTrie *trie)
{
    ac_trie_print_node(trie->root, 0);
}

void ac_trie_print_node(ACTrieNode *node, int level)
{
    if (node == NULL) {
        return;
    }
    for (int i = 0; i < level; i++) {
        printf("    ");
    }
    printf("%c\n", node->data);
    hash_table_iterate(node->children, (void *)ac_trie_print_node, (void *)(level + 1));
}

bool ac_trie_match(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    for (int i = 0; i < text->length; i++) {
        char c = text->data[i];
        while (node != NULL && hash_table_get(node->children, c) == NULL) {
            node = node->failure;
        }
        node = hash_table_get(node->children, c);
        if (node == NULL) {
            node = trie->root;
        }
        if (node->ending) {
            return true;
        }
    }
    return false;
}

void ac_trie_failure(ACTrie *trie)
{
    Queue *queue = queue_new();
    queue_enqueue(queue, trie->root);
    while (!queue_is_empty(queue)) {
        ACTrieNode *node = queue_dequeue(queue);
        if (node->failure == NULL) {
            node->failure = trie->root;
        }
        hash_table_iterate(node->children, (void *)ac_trie_failure_node, (void *)queue);
    }
    queue_delete(queue);
}

void ac_trie_failure_node(void *node, void *queue)
{
    ACTrieNode *child = (ACTrieNode *)node;
    Queue *queue_ = (Queue *)queue;
    if (child->failure == NULL) {
        child->failure = trie->root;
    }
    queue_enqueue(queue_, child);
}

void ac_trie_match_all(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    for (int i = 0; i < text->length; i++) {
        char c = text->data[i];
        while (node != NULL && hash_table_get(node->children, c) == NULL) {
            node = node->failure;
        }
        node = hash_table_get(node->children, c);
        if (node == NULL) {
            node = trie->root;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
    }
}

void ac_trie_match_all_with_kmp(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
        node = hash_table_get(node->children, text->data[i]);
        if (node == NULL) {
            node = trie->root;
        }
        i++;
    }
}

void ac_trie_match_all_with_kmp_2(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
        node = hash_table_get(node->children, text->data[i]);
        if (node == NULL) {
            node = trie->root;
        }
        i++;
    }
}

void ac_trie_match_all_with_kmp_3(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
        node = hash_table_get(node->children, text->data[i]);
        if (node == NULL) {
            node = trie->root;
        }
        i++;
    }
}

void ac_trie_match_all_with_kmp_4(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
        node = hash_table_get(node->children, text->data[i]);
        if (node == NULL) {
            node = trie->root;
        }
        i++;
    }
}

void ac_trie_match_all_with_kmp_5(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
            printf("%d: %s\n", i - node->height + 1, text->data + i - node->height + 1);
        }
        node = hash_table_get(node->children, text->data[i]);
        if (node == NULL) {
            node = trie->root;
        }
        i++;
    }
}

void ac_trie_match_all_with_kmp_6(ACTrie *trie, String *text)
{
    ACTrieNode *node = trie->root;
    int i = 0;
    int j = 0;
    while (i < text->length) {
        while (j > 0 && node->data != text->data[i]) {
            node = node->failure;
            j = node->height;
        }
        if (node->data == text->data[i]) {
            j++;
        }
        if (node->ending) {
