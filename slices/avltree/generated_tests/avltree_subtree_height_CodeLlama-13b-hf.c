
#include <stdio.h>
#include <stdlib.h>
#include <CUnit/CUnit.h>
#include <CUnit/Console.h>
#include <CUnit/Basic.h>



int main(void) {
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
    if ((NULL == CU_add_test(pSuite, "test of function 1", test_of_function_1)) ||
        (NULL == CU_add_test(pSuite, "test of function 2", test_of_function_2)) ||
        (NULL == CU_add_test(pSuite, "test of function 3", test_of_function_3)) ||
        (NULL == CU_add_test(pSuite, "test of function 4", test_of_function_4)) ||
        (NULL == CU_add_test(pSuite, "test of function 5", test_of_function_5)) ||
        (NULL == CU_add_test(pSuite, "test of function 6", test_of_function_6)) ||
        (NULL == CU_add_test(pSuite, "test of function 7", test_of_function_7)) ||
        (NULL == CU_add_test(pSuite, "test of function 8", test_of_function_8)) ||
        (NULL == CU_add_test(pSuite, "test of function 9", test_of_function_9)) ||
        (NULL == CU_add_test(pSuite, "test of function 10", test_of_function_10)) ||
        (NULL == CU_add_test(pSuite, "test of function 11", test_of_function_11)) ||
        (NULL == CU_add_test(pSuite, "test of function 12", test_of_function_12)) ||
        (NULL == CU_add_test(pSuite, "test of function 13", test_of_function_13)) ||
        (NULL == CU_add_test(pSuite, "test of function 14", test_of_function_14)) ||
        (NULL == CU_add_test(pSuite, "test of function 15", test_of_function_15)) ||
        (NULL == CU_add_test(pSuite, "test of function 16", test_of_function_16)) ||
        (NULL == CU_add_test(pSuite, "test of function 17", test_of_function_17)) ||
        (NULL == CU_add_test(pSuite, "test of function 18", test_of_function_18)) ||
        (NULL == CU_add_test(pSuite, "test of function 19", test_of_function_19)) ||
        (NULL == CU_add_test(pSuite, "test of function 20", test_of_function_20)) ||
        (NULL == CU_add_test(pSuite, "test of function 21", test_of_function_21)) ||
        (NULL == CU_add_test(pSuite, "test of function 22", test_of_function_22)) ||
        (NULL == CU_add_test(pSuite, "test of function 23", test_of_function_23)) ||
        (NULL == CU_add_test(pSuite, "test of function 24", test_of_function_24)) ||
        (NULL == CU_add_test(pSuite, "test of function 25", test_of_function_25)) ||
        (NULL == CU_add_test(pSuite, "test of function 26", test_of_function_26)) ||
        (NULL == CU_add_test(pSuite, "test of function 27", test_of_function_27)) ||
        (NULL == CU_add_test(pSuite, "test of function 28", test_of_function_28)) ||
        (NULL == CU_add_test(pSuite, "test of function 29", test_of_function_29)) ||
        (NULL == CU_add_test(pSuite, "test of function 30", test_of_function_30)) ||
        (NULL == CU_add_test(pSuite, "test of function 31", test_of_function_31)) ||
        (NULL == CU_add_test(pSuite, "test of function 32", test_of_function_32)) ||
        (NULL == CU_add_test(pSuite, "test of function 33", test_of_function_33)) ||
        (NULL == CU_add_test(pSuite, "test of function 34", test_of_function_34)) ||
        (NULL == CU_add_test(pSuite, "test of function 35", test_of_function_35)) ||
        (NULL == CU_add_test(pSuite, "test of function 36", test_of_function_36)) ||
        (NULL == CU_add_test(pSuite, "test of function 37", test_of_function_37)) ||
        (NULL == CU_add_test(pSuite, "test of function 38", test_of_function_38)) ||
        (NULL == CU_add_test(pSuite, "test of function 39", test_of_function_39)) ||
        (NULL == CU_add_test(pSuite, "test of function 40", test_of_function_40)) ||
        (NULL == CU_add_test(pSuite, "test of function 41", test_of_function_41)) ||
        (NULL == CU_add_test(pSuite, "test of function 42", test_of_function_42)) ||
        (NULL == CU_add_test(pSuite, "test of function 43", test_of_function_43)) ||
        (NULL == CU_add_test(pSuite, "test of function 44", test_of_function_44)) ||
        (NULL == CU_add_test(pSuite, "test of function 45", test_of_function_45)) ||
        (NULL == CU_add_test(pSuite, "test of function 46", test_of_function_46)) ||
        (NULL == CU_add_test(pSuite, "test of function 47", test_of_function_47)) ||
        (NULL == CU_add_test(pSuite, "test of function 48", test_of_function_48)) ||
        (NULL == CU_add_test(pSuite, "test of function 49", test_of_function_49)) ||
        (NULL == CU_add_test(pSuite, "test of function 50", test_of_function_50)) ||
        (NULL == CU_add_test(pSuite, "test of function 51", test_of_function_51)) ||
        (NULL == CU_add_test(pSuite, "test of function 52", test_of_function_52)) ||
        (NULL == CU_add_test(pSuite, "test of function 53", test_of_function_53)) ||
        (NULL == CU_add_test(pSuite, "test of function 54", test_of_function_54)) ||
        (NULL == CU_add_test(pSuite, "test of function 55", test_of_function_55)) ||
        (NULL == CU_add_test(pSuite, "test of function 56", test_of_function_56)) ||
        (NULL == CU_add_test(pSuite, "test of function 57", test_of_function_57)) ||
        (NULL == CU_add_test(pSuite, "test of function 58", test_of_function_58)) ||
        (NULL == CU_add_test(pSuite, "test of function 59", test_of_function_59)) ||
        (NULL == CU_add_test(pSuite, "test of function 60", test_of_function_60)) ||
        (NULL == CU_add_test(pSuite, "test of function 61", test_of_function_61)) ||
        (NULL == CU_add_test(pSuite, "test of function 62", test_of_function_62)) ||
        (NULL == CU_add_test(pSuite, "test of function 63", test_of_function_63)) ||
        (NULL == CU_add_test(pSuite, "test of function 64", test_of_function_64)) ||
        (NULL == CU_add_test(pSuite, "test of function 65", test_of_function_65)) ||
        (NULL == CU_add_test(pSuite, "test of function 66", test_of_function_66)) ||
        (NULL == CU_add_test(pSuite, "test of function 67", test_of_function_67)) ||
        (NULL == CU_add_test(pSuite, "test of function 68", test_of_function_68)) ||
        (NULL == CU_add_test(pSuite, "test of function 69", test_of_function_69)) ||
        (NULL == CU_add_test(pSuite, "test of function 70", test_of_function_70)) ||
        (NULL == CU_add_test(pSuite, "test of function 71", test_of_function_71)) ||
        (NULL == CU_add_test(pSuite, "test of function 72", test_of_function_72)) ||
        (NULL == CU_add_test(pSuite, "test of function 73", test_of_function_73)) ||
        (NULL == CU_add_test(pSuite, "test of function 74", test_of_function_74)) ||
        (NULL == CU_add_test(pSuite, "test of function 75", test_of_function_75)) ||
        (NULL == CU_add_test(pSuite, "test of function 76", test_of_function_76)) ||
        (NULL == CU_add_test(pSuite, "test of function 77", test_of_function_77)) ||
        (NULL == CU_add_test(pSuite, "test of function 78", test_of_function_78)) ||
        (NULL == CU_add_test(pSuite, "test of function 79", test_of_function_79)) ||
        (NULL == CU_add_test(pSuite, "test of function 80", test_of_function_80)) ||
        (NULL == CU_add_test(pSuite, "test of function 81", test_of_function_81)) ||
        (NULL == CU_add_test(pSuite, "test of function 82", test_of_function_82)) ||
        (NULL == CU_add_test(pSuite, "test of function 83", test_of_function_83)) ||
        (NULL == CU_add_test(pSuite, "test of function 84", test_of_function_84)) ||
        (NULL == CU_add_test(pSuite, "test of function 85", test_of_function_85)) ||
        (NULL == CU_add_test(pSuite, "test of function 86", test_of_function_86)) ||
        (NULL == CU_add_test(pSuite, "test of function 87", test_of_function_87)) ||
        (NULL == CU_add_test(pSuite, "test of function 88", test_of_function_88)) ||
        (NULL == CU_add_test(pSuite, "test of function 89", test_of_function_89)) ||
        (NULL == CU_add_test(pSuite, "test of function 90", test_of_function_90)) ||
        (NULL == CU_add_test(pSuite, "test of function 91", test_of_function_91)) ||
        (NULL == CU_add_test(pSuite, "test of function 92", test_of_function_92)) ||
        (NULL == CU_add_test(pSuite, "test of function 93", test_of_function_93)) ||
        (NULL == CU_add_test(pSuite, "test of function 94", test_of_function_94)) ||
        (NULL == CU_add_test(pSuite, "test of function 95", test_of_function_95)) ||
        (NULL == CU_add_test(pSuite, "test of function 96", test_of_function_96)) ||
        (NULL == CU_add_test(pSuite, "test of function 97", test_of_function_97)) ||
        (NULL == CU_add_test(pSuite, "test of function 98", test_of_function_98)) ||
        (NULL == CU_add_test(pSuite, "test of function 99", test_of_function_99)) ||
        (NULL == CU_add_test(pSuite, "test of function 100", test_of_function_100)) ||
        (NULL == CU_add_test(pSuite, "test of function 101", test_of_function_101)) ||
        (NULL == CU_add_test(pSuite, "test of function 102", test_of_function_102)) ||
        (NULL == CU_add_test(pSuite, "test of function 103", test_of_function_103)) ||
        (NULL == CU_add_test(pSuite, "test of function 104", test_of_function_104)) ||
        (NULL == CU_add_test(pSuite, "test of function 105", test_of_function_105)) ||
        (NULL == CU_add_test(pSuite, "test of function 106", test_of_function_106)) ||
        (NULL == CU_add_test(pSuite, "test of function 107", test_of_function_107)) ||
        (NULL == CU_add_test(pSuite, "test of function 108", test_of_function_108)) ||
        (NULL == CU_add_test(pSuite, "test of function 109", test_of_function_109)) ||
        (NULL == CU_add_test(pSuite, "test of function 110", test_of_function_110)) ||
        (NULL == CU_add_test(pSuite, "test of function 111", test_of_function_111)) ||
        (NULL == CU_add_test(pSuite, "test of function 112", test_of_function_112)) ||
        (NULL == CU_add_test(pSuite, "test of function 113", test_of_function_113)) ||
        (NULL == CU_add_test(pSuite, "test of function 114", test_of_function_114)) ||
        (NULL == CU_