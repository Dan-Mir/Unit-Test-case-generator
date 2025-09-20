#include "../../src/arraylist_test.h"
#include "../../src/arraylist.h"
#include "../../src/def.h"
#include <stdio.h>

int main(void)
{
    int arraylist_index_of;
    ArrayList *arraylist;
    ArrayListValueCompareFunc callback;
    ArrayListValue data;
    ArrayList *result = NULL;

    printf("This function should return -1 if data is NULL.\n");
    printf("This function should return 0 if data is equal to callback(data).\n");
    printf("This function should return 1 if data is not equal to callback(data).\n");

    arraylist_index_of = arraylist_index_of(NULL, NULL, data);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, NULL, data);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, callback, data);

    if (arraylist_index_of == 0) {
        printf("arraylist_index_of() should return 0 if data is equal to callback(data).\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, callback, NULL);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1 if data is NULL.\n");
    }

    arraylist_index_of = arraylist_index_of(NULL, callback, data);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1 if callback is NULL.\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, NULL, callback);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1 if data is NULL.\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, callback, NULL);

    if (arraylist_index_of == -1) {
        printf("arraylist_index_of() should return -1 if callback is NULL.\n");
    }

    printf("This function should return 1 if data is not equal to callback(data).\n");
    printf("This function should return 0 if data is equal to callback(data).\n");

    arraylist_index_of = arraylist_index_of(arraylist, callback, data);

    if (arraylist_index_of == 1) {
        printf("arraylist_index_of() should return 1 if data is not equal to callback(data).\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, callback, NULL);

    if (arraylist_index_of == 1) {
        printf("arraylist_index_of() should return 1 if data is not equal to callback(data).\n");
    }

    arraylist_index_of = arraylist_index_of(NULL, callback, data);

    if (arraylist_index_of == 1) {
        printf("arraylist_index_of() should return 1 if data is not equal to callback(data).\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, NULL, callback);

    if (arraylist_index_of == 1) {
        printf("arraylist_index_of() should return 1 if data is not equal to callback(data).\n");
    }

    arraylist_index_of = arraylist_index_of(arraylist, callback, NULL);

    if (arraylist_index_of == 1) {
        printf("arraylist_index_of() should return 1 if data is not equal to callback(data).\n");
    }

    return EXIT_SUCCESS;
}