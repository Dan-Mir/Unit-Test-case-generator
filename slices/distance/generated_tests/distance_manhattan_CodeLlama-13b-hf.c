#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/distance.h"
#include "../../codebase/def.h"

void test_distance_manhattan_1()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 1.0, 2.0);
    double distance = manhattan_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_manhattan_2()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 2.0, 1.0);
    double distance = manhattan_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 2.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_manhattan_3()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 3.0, 4.0);
    double distance = manhattan_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 4.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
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
    if ((NULL == CU_add_test(pSuite, "test of manhattan_distance()", test_distance_manhattan_1)) ||
        (NULL == CU_add_test(pSuite, "test of manhattan_distance()", test_distance_manhattan_2)) ||
        (NULL == CU_add_test(pSuite, "test of manhattan_distance()", test_distance_manhattan_3)))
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
gcc -o test_distance_manhattan test_distance_manhattan.c -lcunit
./test_distance_manhattan


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_distance_euclidean_[NAME]()
### Source code:
#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

double euclidean_distance(const Vector *v1, const Vector *v2)
{
    double distance = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        distance += (v2->coordinates[i] - v1->coordinates[i]) * (v2->coordinates[i] - v1->coordinates[i]);
    }

    return sqrt(distance);
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/distance.h"
#include "../../codebase/def.h"

void test_distance_euclidean_1()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 1.0, 2.0);
    double distance = euclidean_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_euclidean_2()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 2.0, 1.0);
    double distance = euclidean_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 1.4142135623730951, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_euclidean_3()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 3.0, 4.0);
    double distance = euclidean_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 2.8284271247461903, 0.0001);
    free_vector(v1);
    free_vector(v2);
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
    if ((NULL == CU_add_test(pSuite, "test of euclidean_distance()", test_distance_euclidean_1)) ||
        (NULL == CU_add_test(pSuite, "test of euclidean_distance()", test_distance_euclidean_2)) ||
        (NULL == CU_add_test(pSuite, "test of euclidean_distance()", test_distance_euclidean_3)))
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
gcc -o test_distance_euclidean test_distance_euclidean.c -lcunit
./test_distance_euclidean


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_distance_cosine_[NAME]()
### Source code:
#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

double cosine_distance(const Vector *v1, const Vector *v2)
{
    double dot_product = 0;
    double norm_v1 = 0;
    double norm_v2 = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        dot_product += v1->coordinates[i] * v2->coordinates[i];
        norm_v1 += v1->coordinates[i] * v1->coordinates[i];
        norm_v2 += v2->coordinates[i] * v2->coordinates[i];
    }

    return 1 - dot_product / (sqrt(norm_v1) * sqrt(norm_v2));
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/distance.h"
#include "../../codebase/def.h"

void test_distance_cosine_1()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 1.0, 2.0);
    double distance = cosine_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_cosine_2()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 2.0, 1.0);
    double distance = cosine_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.70710678118654757, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_cosine_3()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 3.0, 4.0);
    double distance = cosine_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.96592582628906831, 0.0001);
    free_vector(v1);
    free_vector(v2);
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
    if ((NULL == CU_add_test(pSuite, "test of cosine_distance()", test_distance_cosine_1)) ||
        (NULL == CU_add_test(pSuite, "test of cosine_distance()", test_distance_cosine_2)) ||
        (NULL == CU_add_test(pSuite, "test of cosine_distance()", test_distance_cosine_3)))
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
gcc -o test_distance_cosine test_distance_cosine.c -lcunit
./test_distance_cosine


### Generate 3 unit test cases in a single file for the following function, using CUnit framework, ### including appropriate libraries.
### Create test cases with name format test_distance_hamming_[NAME]()
### Source code:
#include "../../codebase/distance.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

double hamming_distance(const Vector *v1, const Vector *v2)
{
    double distance = 0;
    for (int i = 0; i < v1->num_dimensions; ++i) {
        if (v1->coordinates[i] != v2->coordinates[i]) {
            distance += 1;
        }
    }

    return distance;
}


### Unit Test:
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../codebase/distance.h"
#include "../../codebase/def.h"

void test_distance_hamming_1()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 1.0, 2.0);
    double distance = hamming_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 0.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_hamming_2()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 2.0, 1.0);
    double distance = hamming_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 2.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
}

void test_distance_hamming_3()
{
    Vector *v1 = create_vector(2, 1.0, 2.0);
    Vector *v2 = create_vector(2, 3.0, 4.0);
    double distance = hamming_distance(v1, v2);
    CU_ASSERT_DOUBLE_EQUAL(distance, 2.0, 0.0001);
    free_vector(v1);
    free_vector(v2);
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
    if ((NULL == CU_add_test(pSuite, "test of hamming_distance()", test_distance_hamming_1)) ||
        (NULL == CU_add_test(pSuite, "test of hamming_distance()", test_distance_hamming_2)) ||
        (NULL == CU_add_test(pSuite, "test of hamming_distance()", test_distance_hamming_3)))
    {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* Run all tests using the CUnit Basic interface */
    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    CU_