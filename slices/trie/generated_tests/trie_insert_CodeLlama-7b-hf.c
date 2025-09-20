
#include "../../codebase/trie.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>

#define UNIT_TEST_ASSERT(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_NULL(ptr) \
    if ((ptr) != NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_NOT_NULL(ptr) \
    if ((ptr) == NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_TRUE(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FALSE(expr) \
    if (expr) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_STRING_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_STRING_NOT_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_PTR_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_PTR_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_DOUBLE_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) > (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_DOUBLE_NOT_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) <= (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FAIL(expr) \
    if ((expr) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_NOT_FAIL(expr) \
    if ((expr) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_NULL(expr) \
    if ((expr) != NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_NOT_NULL(expr) \
    if ((expr) == NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_TRUE(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FALSE(expr) \
    if (expr) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_STRING_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_STRING_NOT_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_PTR_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_PTR_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_DOUBLE_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) > (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_DOUBLE_NOT_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) <= (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FAIL(expr) \
    if ((expr) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_NOT_FAIL(expr) \
    if ((expr) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_NULL(expr) \
    if ((expr) != NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_NOT_NULL(expr) \
    if ((expr) == NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_TRUE(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FALSE(expr) \
    if (expr) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_STRING_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_STRING_NOT_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_PTR_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_PTR_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_DOUBLE_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) > (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_DOUBLE_NOT_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) <= (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FAIL(expr) \
    if ((expr) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_NOT_FAIL(expr) \
    if ((expr) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_NULL(expr) \
    if ((expr) != NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_NOT_NULL(expr) \
    if ((expr) == NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_TRUE(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FALSE(expr) \
    if (expr) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_STRING_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_STRING_NOT_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_PTR_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_PTR_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_DOUBLE_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) > (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_DOUBLE_NOT_EQUAL(expected, actual, delta) \
    if (fabs((expected) - (actual)) <= (delta)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_FAIL(expr) \
    if ((expr) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_NOT_FAIL(expr) \
    if ((expr) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_NULL(expr) \
    if ((expr) != NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_NOT_NULL(expr) \
    if ((expr) == NULL) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_TRUE(expr) \
    if (!(expr)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_FALSE(expr) \
    if (expr) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_STRING_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) != 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_STRING_NOT_EQUAL(expected, actual) \
    if (strcmp((expected), (actual)) == 0) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_PTR_EQUAL(expected, actual) \
    if ((expected) != (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
    }

#define UNIT_TEST_ASSERT_FUNC_FUNC_FUNC_FUNC_PTR_NOT_EQUAL(expected, actual) \
    if ((expected) == (actual)) { \
        CU_FAIL("assert failed"); \
        return CU_get_error(); \
