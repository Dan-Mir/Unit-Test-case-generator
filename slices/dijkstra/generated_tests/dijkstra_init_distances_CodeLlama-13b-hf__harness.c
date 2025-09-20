
#include <CUnit/CUnit.h>
#include <CUnit/Basic.h>
#include <stdio.h>

/* Dichiarazioni forward opzionali: se i test usano funzioni locali, aggiungerle qui. */

static int add_tests(void);

int main(void) {
    if (CUE_SUCCESS != CU_initialize_registry())
        return CU_get_error();

    if (!add_tests()) {
        CU_cleanup_registry();
        return CU_get_error();
    }

    CU_basic_set_mode(CU_BRM_VERBOSE);
    CU_basic_run_tests();
    unsigned int failures = CU_get_number_of_failures();
    CU_cleanup_registry();
    return (failures > 0) ? 1 : 0;
}

/* Lo script NON conosce i nomi dei test; lasciamo che il file del test
   definisca CU_pSuite/CU_add_test in add_tests() via weak symbol.
   Se non esiste, forniamo uno stub vuoto così almeno compila.
*/

__attribute__((weak)) int add_tests(void) {
    /* Nessun test registrato — compila comunque. */
    return 1;
}
