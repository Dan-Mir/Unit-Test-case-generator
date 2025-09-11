
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"

#define LIST_INIT_CAPACITY 10

List *list_new()
{
    List *list = (List *)malloc(sizeof(List));
    list->head = NULL;
    list->tail = NULL;
    list->length = 0;
    return list;
}

int list_append(List *list, ListValue value)
{
    ListNode *node = (ListNode *)malloc(sizeof(ListNode));
    node->data = value;
    node->prev = NULL;
    node->next = NULL;

    if (list->length == 0) {
        list->head = node;
        list->tail = node;
    } else {
        node->prev = list->tail;
        list->tail->next = node;
        list->tail = node;
    }
    list->length++;
    return 0;
}

int list_insert(List *list, unsigned int index, ListValue value)
{
    if (index > list->length) {
        return -1;
    }

    ListNode *node = (ListNode *)malloc(sizeof(ListNode));
    node->data = value;
    node->prev = NULL;
    node->next = NULL;

    if (index == 0) {
        if (list->length == 0) {
            list->head = node;
            list->tail = node;
        } else {
            node->next = list->head;
            list->head->prev = node;
            list->head = node;
        }
    } else if (index == list->length) {
        node->prev = list->tail;
        list->tail->next = node;
        list->tail = node;
    } else {
        ListNode *prev = list_nth_node(list, index - 1);
        ListNode *next = prev->next;
        node->prev = prev;
        node->next = next;
        prev->next = node;
        next->prev = node;
    }
    list->length++;
    return 0;
}

int list_remove(List *list, unsigned int index)
{
    if (index >= list->length) {
        return -1;
    }

    if (index == 0) {
        if (list->length == 1) {
            list->head = NULL;
            list->tail = NULL;
        } else {
            list->head = list->head->next;
            list->head->prev = NULL;
        }
    } else if (index == list->length - 1) {
        list->tail = list->tail->prev;
        list->tail->next = NULL;
    } else {
        ListNode *prev = list_nth_node(list, index - 1);
        ListNode *next = prev->next->next;
        prev->next = next;
        next->prev = prev;
    }
    list->length--;
    return 0;
}

ListValue list_pop(List *list, unsigned int index)
{
    if (index >= list->length) {
        return NULL;
    }

    ListValue value = list_nth_node(list, index)->data;
    list_remove(list, index);
    return value;
}

ListValue list_nth_node(List *list, unsigned int index)
{
    if (index >= list->length) {
        return NULL;
    }

    ListNode *node = list->head;
    for (int i = 0; i < index; i++) {
        node = node->next;
    }
    return node->data;
}

ListValue list_nth_value(List *list, unsigned int index)
{
    if (index >= list->length) {
        return NULL;
    }

    ListNode *node = list->head;
    for (int i = 0; i < index; i++) {
        node = node->next;
    }
    return node->data;
}

int list_clear(List *list)
{
    while (list->length > 0) {
        list_remove(list, 0);
    }
    return 0;
}

int list_free(List *list)
{
    list_clear(list);
    free(list);
    return 0;
}

int list_sort(List *list, ListCompareFunc compare_func)
{
    ListNode *new_head = merge_sort(list->head, compare_func);
    list->head = new_head;
    list->tail = list_nth_node(list, list->length);
    return 0;
}

ListNode *merge_sort(ListNode *head, ListCompareFunc compare_func)
{
    if (head == NULL || head->next == NULL) {
        return head;
    }

    ListNode *fast = head->next;
    ListNode *slow = head;
    while (fast != NULL && fast->next != NULL) {
        fast = fast->next->next;
        slow = slow->next;
    }

    ListNode *mid = slow->next;
    slow->next = NULL;

    ListNode *left = merge_sort(head, compare_func);
    ListNode *right = merge_sort(mid, compare_func);

    return merge(left, right, compare_func);
}

ListNode *merge(ListNode *left, ListNode *right, ListCompareFunc compare_func)
{
    ListNode dummy;
    ListNode *tail = &dummy;
    dummy.prev = NULL;
    dummy.next = NULL;

    while (left != NULL && right != NULL) {
        if (compare_func(left->data, right->data) < 0) {
            tail->next = left;
            left->prev = tail;
            left = left->next;
        } else {
            tail->next = right;
            right->prev = tail;
            right = right->next;
        }
        tail = tail->next;
    }

    if (left != NULL) {
        tail->next = left;
        left->prev = tail;
    }

    if (right != NULL) {
        tail->next = right;
        right->prev = tail;
    }

    return dummy.next;
}

void test_list_sort_1()
{
    List *list = list_new();
    list_append(list, "a");
    list_append(list, "b");
    list_append(list, "c");
    list_append(list, "d");
    list_append(list, "e");
    list_append(list, "f");
    list_append(list, "g");
    list_append(list, "h");
    list_append(list, "i");
    list_append(list, "j");
    list_append(list, "k");
    list_append(list, "l");
    list_append(list, "m");
    list_append(list, "n");
    list_append(list, "o");
    list_append(list, "p");
    list_append(list, "q");
    list_append(list, "r");
    list_append(list, "s");
    list_append(list, "t");
    list_append(list, "u");
    list_append(list, "v");
    list_append(list, "w");
    list_append(list, "x");
    list_append(list, "y");
    list_append(list, "z");

    list_sort(list, (ListCompareFunc)strcmp);

    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 0), "a");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 1), "b");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 2), "c");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 3), "d");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 4), "e");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 5), "f");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 6), "g");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 7), "h");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 8), "i");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 9), "j");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 10), "k");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 11), "l");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 12), "m");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 13), "n");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 14), "o");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 15), "p");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 16), "q");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 17), "r");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 18), "s");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 19), "t");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 20), "u");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 21), "v");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 22), "w");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 23), "x");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 24), "y");
    CU_ASSERT_STRING_EQUAL(list_nth_value(list, 25), "z");

    list_free(list);
}

void test_list_sort_2()
{
    List *list = list_new();
    list_append(list, "z");
    list_append(list, "y");
