#include "../../../codebase/arraylist.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>


// THIS IS THE DEFINITION OF THE ARRAYLIST DATA STRUCTURE

typedef void *ArrayListValue;

typedef void (*ArrayListFreeValueFunc)(ArrayListValue value);

typedef struct _ArrayList {
    ArrayListValue *data;
    unsigned int length;
    unsigned int _allocated;
    ArrayListFreeValueFunc _free_value_func;
} ArrayList;

ArrayList *arraylist_new(ArrayListFreeValueFunc free_value_func,
                         unsigned int length);
int arraylist_append(ArrayList *arraylist, ArrayListValue data);
int arraylist_prepend(ArrayList *arraylist, ArrayListValue data);
int arraylist_push(ArrayList *arraylist, ArrayListValue data);
ArrayListValue arraylist_pop(ArrayList *arraylist);
void arraylist_free(ArrayList *arraylist);

// FUNCTION IMPLEMENTATION


int arraylist_push(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, arraylist->length, data);
}


int arraylist_append(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, arraylist->length, data);
}


int arraylist_prepend(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_insert(arraylist, 0, data);
}


int arraylist_pop(ArrayList *arraylist)
{
    return arraylist_remove(arraylist, arraylist->length);
}


void arraylist_free(ArrayList *arraylist)
{
    arraylist_free(arraylist->data);
    arraylist_free(arraylist);
}


int arraylist_insert(ArrayList *arraylist, unsigned int index, ArrayListValue data)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        arraylist->data = malloc(sizeof(ArrayListValue));
    else
        arraylist->data = realloc(arraylist->data, sizeof(ArrayListValue) * (arraylist->length + 1));

    arraylist->data[index] = data;
    arraylist->length++;
    return 0;
}


int arraylist_remove(ArrayList *arraylist, unsigned int index)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        arraylist->data = arraylist->data[1];
    else
        arraylist->data = arraylist->data[index - 1];

    arraylist->length--;
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, unsigned int index, ArrayListValue *data)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue data)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4)
{
    return arraylist_remove(arraylist, arraylist->length);
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9, unsigned int *data10)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    *data10 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9, unsigned int *data10, unsigned int *data11)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    *data10 = arraylist->data[index];
    *data11 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9, unsigned int *data10, unsigned int *data11, unsigned int *data12)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    *data10 = arraylist->data[index];
    *data11 = arraylist->data[index];
    *data12 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9, unsigned int *data10, unsigned int *data11, unsigned int *data12, unsigned int *data13)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    *data10 = arraylist->data[index];
    *data11 = arraylist->data[index];
    *data12 = arraylist->data[index];
    *data13 = arraylist->data[index];
    return 0;
}


int arraylist_remove(ArrayList *arraylist, ArrayListValue *data, unsigned int index, ArrayListValue *data2, unsigned int length, ArrayListValue *data3, unsigned int *data4, unsigned int *data5, unsigned int *data6, unsigned int *data7, unsigned int *data8, unsigned int *data9, unsigned int *data10, unsigned int *data11, unsigned int *data12, unsigned int *data13, unsigned int *data14)
{
    if (index < 0 || index > arraylist->length)
        return -1;

    if (arraylist->data == NULL)
        return -1;

    if (index == 0)
        *data = arraylist->data[1];
    else
        *data = arraylist->data[index - 1];

    arraylist->length--;
    *data2 = arraylist->data[index];
    *data3 = arraylist->data[index];
    *data4 = arraylist->data[index];
    *data5 = arraylist->data[index];
    *data6 = arraylist->data[index];
    *data7 = arraylist->data[index];
    *data8 = arraylist->data[index];
    *data9 = arraylist->data[index];
    *data10 = arraylist->data[index];
    *data11 = arraylist->data[index];
    *data12 = arraylist->data[index];
    *data13 = arraylist->data[index];
    *data14 = arraylist->data[index];
    return 0;
}

int main()
{
    return 0;
}