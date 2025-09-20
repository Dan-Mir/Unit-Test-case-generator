# 1 "codebase/compare.c"
# 1 "<built-in>"
# 1 "<command-line>"
# 1 "/usr/include/stdc-predef.h" 1 3 4
# 1 "<command-line>" 2
# 1 "codebase/compare.c"
# 11 "codebase/compare.c"
# 1 "codebase/compare.h" 1
# 24 "codebase/compare.h"
int int_equal(void *address1, void *address2);
# 34 "codebase/compare.h"
int int_compare(void *address1, void *address2);
# 43 "codebase/compare.h"
int char_equal(void *address1, void *address2);
# 53 "codebase/compare.h"
int char_compare(void *address1, void *address2);
# 12 "codebase/compare.c" 2
# 1 "codebase/def.h" 1
# 13 "codebase/compare.c" 2

int int_equal(void *address1, void *address2)
{
    return *((int *)address1) == *((int *)address2);
}

int int_compare(void *address1, void *address2)
{
    int value1 = *((int *)address1);
    int value2 = *((int *)address2);

    if (value1 < value2) {
        return -1;
    } else if (value1 > value2) {
        return 1;
    } else {
        return 0;
    }
}

int char_equal(void *address1, void *address2)
{
    return *((char *)address1) == *((char *)address2);
}

int char_compare(void *address1, void *address2)
{
    char value1 = *((char *)address1);
    char value2 = *((char *)address2);

    if (value1 < value2) {
        return -1;
    } else if (value1 > value2) {
        return 1;
    } else {
        return 0;
    }
}
