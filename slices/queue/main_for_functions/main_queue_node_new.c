#include "../../../codebase/queue.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    QueueNode *n1 = queuenode_new("data1");
    QueueNode *n2 = queuenode_new("data2");

    if (n1) printf("node1 created: %s\n", (char*)n1->data);
    else printf("node1 allocation failed\n");

    if (n2) printf("node2 created: %s\n", (char*)n2->data);
    else printf("node2 allocation failed\n");

    return EXIT_SUCCESS;
}
