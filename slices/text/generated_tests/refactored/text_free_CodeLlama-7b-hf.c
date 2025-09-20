
#include "../../../codebase/text.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

void test_text_free_null()
{
    text_free(NULL);
}

void test_text_free_empty()
{
    Text *text = text_new("");
    text_free(text);
}

void test_text_free_normal()
{
    Text *text = text_new("abc");
    text_free(text);
}

void test_text_free_normal_with_data()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text_free(text);
}

void test_text_free_normal_with_data_and_len()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text->next->next->next->prev = text->next->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev_and_next_prev_next_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text->next->next->next->prev = text->next->next;
    text->next->next->next->next = text->next->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev_and_next_prev_next_and_next_prev_next_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text->next->next->next->prev = text->next->next;
    text->next->next->next->next = text->next->next;
    text->next->next->next->next->prev = text->next->next->next;
    text->next->next->next->next->next = text->next->next->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text->next->next->next->prev = text->next->next;
    text->next->next->next->next = text->next->next;
    text->next->next->next->next->prev = text->next->next->next;
    text->next->next->next->next->next = text->next->next->next;
    text->next->next->next->next->next->prev = text->next->next->next->next;
    text->next->next->next->next->next->next = text->next->next->next->next;
    text_free(text);
}

void test_text_free_normal_with_data_and_len_and_cap_and_alloc_and_ref_and_next_and_prev_and_next_prev_and_next_prev_next_and_next_prev_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next_and_next_prev_next()
{
    Text *text = text_new("abc");
    text->data = "abc";
    text->len = 3;
    text->cap = 3;
    text->alloc = 3;
    text->ref = 1;
    text->next = text;
    text->prev = text;
    text->next->prev = text;
    text->next->next = text;
    text->next->next->prev = text->next;
    text->next->next->next = text->next;
    text->next->next->next->prev = text->next->next;
    text->next->next