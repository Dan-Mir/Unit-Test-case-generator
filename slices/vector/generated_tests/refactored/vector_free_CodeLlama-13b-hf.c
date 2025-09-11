
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/Basic.h>
#include <CUnit/CUnit.h>
#include <CUnit/TestDB.h>
#include "../../../codebase/vector.h"

void test_vector_free_null_vector(void)
{
    Vector *vector = NULL;
    vector_free(vector);
}

void test_vector_free_null_coordinates(void)
{
    Vector *vector = malloc(sizeof(Vector));
    vector->coordinates = NULL;
    vector->num_dimensions = 1;
    vector_free(vector);
}

void test_vector_free_valid_vector(void)
{
    Vector *vector = malloc(sizeof(Vector));
    vector->coordinates = malloc(sizeof(double));
    vector->num_dimensions = 1;
    vector_free(vector);
}

int main(void)
{
    CU_pSuite pSuite = NULL;

    /* initialize the CUnit test registry */
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    /* add a suite to the registry */
    pSuite = CU_add_suite("Suite_1", init_suite1, clean_suite1);
    if (NULL == pSuite) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    /* add the tests to the suite */
    if ((NULL == CU_add_test(pSuite, "test of vector_free()", test_vector_free_null_vector)) ||
        (NULL == CU_add_test(pSuite, "test of vector_free()", test_vector_free_null_coordinates)) ||
        (NULL == CU_add_test(pSuite, "test of vector_free()", test_vector_free_valid_vector)))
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
