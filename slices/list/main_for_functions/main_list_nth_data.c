
#include "../../../codebase/list.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    List *dummy_list = NULL;
    unsigned int idx = 0;
    ListValue result = list_nth_data(dummy_list, idx);
    (void)result;
    return 0;
}
