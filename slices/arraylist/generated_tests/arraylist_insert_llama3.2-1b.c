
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

int arraylist_insert(ArrayList *arraylist,
                     unsigned int index,
                     ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before(ArrayList *arraylist,
                            unsigned int index,
                            ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_after(ArrayList *arraylist,
                           unsigned int index,
                           ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_at(ArrayList *arraylist,
                        unsigned int index,
                        ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after(ArrayList *arraylist,
                                      unsigned int index,
                                      ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_at_or_before_or_after(ArrayList *arraylist,
                                            unsigned int index,
                                            ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after(ArrayList *arraylist,
                                                                unsigned int index,
                                                                ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after_at_or_before_or_after(ArrayList *arraylist,
                                                                                   unsigned int index,
                                                                                   ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after(ArrayList *arraylist,
                                                                                           unsigned int index,
                                                                                           ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after(ArrayList *arraylist,
                                                                                           unsigned int index,
                                                                                           ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after(ArrayList *arraylist,
                                                                                           unsigned int index,
                                                                                           ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (arraylist->_allocated < arraylist->length + 1) {
        if (arraylist_enlarge(arraylist)!= 0) {
            return -1;
        }
    }

    memmove(&arraylist->data[index + 1],
            &arraylist->data[index],
            (arraylist->length - index) * sizeof(ArrayListValue));

    arraylist->data[index] = data;
    arraylist->length += 1;

    return 0;
}


int arraylist_insert_before_or_after_or_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after_at_or_before_or_after(ArrayList *arraylist,
                                                                                           unsigned int index,
                                                                                           ArrayListValue data)
{
    if (index < 0 || index > arraylist->length) {
        return -1;
    }

    if (array