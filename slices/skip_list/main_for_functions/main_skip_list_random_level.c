
#include "../codebase/skip_list.h"
#include "../codebase/def.h"
#include <stdlib.h>
#include <stdio.h>
#include <time.h>


int main(void) {
    srand((unsigned)time(NULL));

    SkipList *dummy_list = NULL;
    int lvl1 = skip_list_random_level(dummy_list);
    int lvl2 = skip_list_random_level(dummy_list);

    printf("Random levels: %d, %d\n", lvl1, lvl2);
    return 0;
}
