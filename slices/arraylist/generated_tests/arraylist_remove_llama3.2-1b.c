
#include <stdio.h>
#include "../../../codebase/arraylist.h"

int main(void)
{
    ArrayList *arraylist = arraylist_new(arraylist_free, 10);
    ArrayListValue data1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
    ArrayListValue data2 = {11, 12, 13, 14, 15, 16, 17, 18, 19, 20};
    ArrayListValue data3 = {21, 22, 23, 24, 25, 26, 27, 28, 29, 30};
    ArrayListValue data4 = {31, 32, 33, 34, 35, 36, 37, 38, 39, 40};
    ArrayListValue data5 = {41, 42, 43, 44, 45, 46, 47, 48, 49, 50};
    ArrayListValue data6 = {51, 52, 53, 54, 55, 56, 57, 58, 59, 60};
    ArrayListValue data7 = {61, 62, 63, 64, 65, 66, 67, 68, 69, 70};
    ArrayListValue data8 = {71, 72, 73, 74, 75, 76, 77, 78, 79, 80};
    ArrayListValue data9 = {81, 82, 83, 84, 85, 86, 87, 88, 89, 90};
    ArrayListValue data10 = {91, 92, 93, 94, 95, 96, 97, 98, 99, 100};
    arraylist_append(arraylist, data1);
    arraylist_append(arraylist, data2);
    arraylist_append(arraylist, data3);
    arraylist_append(arraylist, data4);
    arraylist_append(arraylist, data5);
    arraylist_append(arraylist, data6);
    arraylist_append(arraylist, data7);
    arraylist_append(arraylist, data8);
    arraylist_append(arraylist, data9);
    arraylist_append(arraylist, data10);
    arraylist_remove(arraylist, 0);
    arraylist_remove(arraylist, 1);
    arraylist_remove(arraylist, 2);
    arraylist_remove(arraylist, 3);
    arraylist_remove(arraylist, 4);
    arraylist_remove(arraylist, 5);
    arraylist_remove(arraylist, 6);
    arraylist_remove(arraylist, 7);
    arraylist_remove(arraylist, 8);
    arraylist_remove(arraylist, 9);
    arraylist_remove(arraylist, 10);
    arraylist_free(arraylist);
    return 0;
}
