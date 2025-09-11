// main_ac_trie_new_node.c
#include "../../../codebase/ac.h"
#include "../../../codebase/def.h"
#include "../../../codebase/arraylist.h"
#include "../../../codebase/queue.h"
#include "../../../codebase/text.h"
#include "../../../codebase/hash.h"
#include "../../../codebase/compare.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

int main(void) {
    /* create a few nodes to touch simple/edge cases */
    ACTrieNode *n1 = ac_trie_new_node('a');
    ACTrieNode *n2 = ac_trie_new_node('\0');     /* edge: null char */
    ACTrieNode *n3 = ac_trie_new_node('#');      /* non-alphanumeric */

    /* basic sanity prints (useful per diff/log) */
    if (n1) printf("n1 ok: data=%d height=%d ending=%d\n", (int)n1->data, n1->height, n1->ending);
    if (n2) printf("n2 ok: data=%d height=%d ending=%d\n", (int)n2->data, n2->height, n2->ending);
    if (n3) printf("n3 ok: data=%d height=%d ending=%d\n", (int)n3->data, n3->height, n3->ending);

    /* Nota: non liberi i children qui per rispettare il vincolo "solo funzione target".
       Il processo terminerà subito: eventuali leak non impattano l’esecuzione/coverage. */

    return EXIT_SUCCESS;
}
