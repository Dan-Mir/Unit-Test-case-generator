
#include "../test_helper.h"
#include "../../codebase/skip_list.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _SkipListNode {
    SkipListKey key;
    SkipListValue value;
    struct _SkipListNode **next_array;
} SkipListNode;

typedef struct _SkipList {
    /** Current level of the @ref SkipList **/
    int level;
    /** The head node of the @ref SkipList **/
    SkipListNode *head;

    /** Compare two node key when do searching in SkipList. */
    SkipListCompareFunc compare_func;
    SkipListFreeKeyFunc free_key_func;
    SkipListFreeValueFunc free_value_func;
} SkipList;

void skip_list_free(SkipList *list)
{
    SkipListNode *node = list->head;

    while (node != NULL) {
        SkipListNode *next = node->next_array[0];
        skip_list_free_node(list, node);
        node = next;
    }

    free(list);
}

void test_skip_list_free_null_list()
{
    skip_list_free(NULL);
}

void test_skip_list_free_null_node()
{
    SkipList *list = malloc(sizeof(SkipList));
    list->head = NULL;
    skip_list_free(list);
}

void test_skip_list_free_normal()
{
    SkipList *list = malloc(sizeof(SkipList));
    list->head = malloc(sizeof(SkipListNode));
    list->head->next_array = malloc(sizeof(SkipListNode *));
    list->head->next_array[0] = NULL;
    skip_list_free(list);
}

int main()
{
    test_skip_list_free_null_list();
    test_skip_list_free_null_node();
    test_skip_list_free_normal();
}
