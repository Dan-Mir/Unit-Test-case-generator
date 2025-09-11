#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/text.h"
#include "../codebase/def.h"


void test_text_equal_1()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("Hello");
    CU_ASSERT(text_equal(text1, text2));
    text_free(text1);
    text_free(text2);
}

void test_text_equal_2()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("World");
    CU_ASSERT(!text_equal(text1, text2));
    text_free(text1);
    text_free(text2);
}

void test_text_equal_3()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("Hello");
    text_append(text2, "World");
    CU_ASSERT(!text_equal(text1, text2));
    text_free(text1);
    text_free(text2);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_equal()", test_text_equal_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_equal()", test_text_equal_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_equal()", test_text_equal_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:
gcc -o test_text_equal test_text_equal.c -lcunit
./test_text_equal


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_text_compare_[NAME]()
### Source code:
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;


int text_compare(const Text *text1, const Text *text2)
{
    return strcmp(text1->data, text2->data);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/text.h"
#include "../codebase/def.h"


void test_text_compare_1()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("Hello");
    CU_ASSERT(text_compare(text1, text2) == 0);
    text_free(text1);
    text_free(text2);
}

void test_text_compare_2()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("World");
    CU_ASSERT(text_compare(text1, text2) < 0);
    text_free(text1);
    text_free(text2);
}

void test_text_compare_3()
{
    Text *text1 = text_create("Hello");
    Text *text2 = text_create("Hello");
    text_append(text2, "World");
    CU_ASSERT(text_compare(text1, text2) < 0);
    text_free(text1);
    text_free(text2);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_compare()", test_text_compare_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:
gcc -o test_text_compare test_text_compare.c -lcunit
./test_text_compare


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_text_append_[NAME]()
### Source code:
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;


void text_append(Text *text, const char *str)
{
    unsigned int len = strlen(str);
    if (text->length + len > text->_allocated) {
        text->_allocated = text->length + len;
        text->data = realloc(text->data, text->_allocated);
    }
    memcpy(text->data + text->length, str, len);
    text->length += len;
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/text.h"
#include "../codebase/def.h"


void test_text_append_1()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    CU_ASSERT(strcmp(text->data, "HelloWorld") == 0);
    text_free(text);
}

void test_text_append_2()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    text_append(text, "!");
    CU_ASSERT(strcmp(text->data, "HelloWorld!") == 0);
    text_free(text);
}

void test_text_append_3()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    text_append(text, "!");
    text_append(text, "!");
    CU_ASSERT(strcmp(text->data, "HelloWorld!") == 0);
    text_free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_append()", test_text_append_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_append()", test_text_append_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_append()", test_text_append_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:
gcc -o test_text_append test_text_append.c -lcunit
./test_text_append


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_text_create_[NAME]()
### Source code:
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;


Text *text_create(const char *str)
{
    Text *text = malloc(sizeof(Text));
    text->length = strlen(str);
    text->_allocated = text->length;
    text->data = malloc(text->length);
    memcpy(text->data, str, text->length);
    return text;
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/text.h"
#include "../codebase/def.h"


void test_text_create_1()
{
    Text *text = text_create("Hello");
    CU_ASSERT(strcmp(text->data, "Hello") == 0);
    text_free(text);
}

void test_text_create_2()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    CU_ASSERT(strcmp(text->data, "HelloWorld") == 0);
    text_free(text);
}

void test_text_create_3()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    text_append(text, "!");
    CU_ASSERT(strcmp(text->data, "HelloWorld!") == 0);
    text_free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_create()", test_text_create_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_create()", test_text_create_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_create()", test_text_create_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:
gcc -o test_text_create test_text_create.c -lcunit
./test_text_create


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_text_free_[NAME]()
### Source code:
#include "../../codebase/text.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

typedef struct _Text {
            char *data;
            unsigned int length;
            unsigned int _allocated;
        } Text;


void text_free(Text *text)
{
    free(text->data);
    free(text);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <CUnit/Basic.h>
#include "../codebase/text.h"
#include "../codebase/def.h"


void test_text_free_1()
{
    Text *text = text_create("Hello");
    text_free(text);
}

void test_text_free_2()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    text_free(text);
}

void test_text_free_3()
{
    Text *text = text_create("Hello");
    text_append(text, "World");
    text_append(text, "!");
    text_free(text);
}

int main()
{
    CU_pSuite pSuite = NULL;

    /* Initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* Add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_1)) ||
        (NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_2)) ||
        (NULL == CU_add_test(pSuite, "test of text_free()", test_text_free_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_cleanup_registry();
    return CU_get_error();
}


### Compile and run:
gcc -o test_text_free test_text_free.c -lcunit
./test_text_free


### Generate 3 unit