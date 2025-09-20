
#include "../../codebase/bm.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

/*
CONTENT OF bm_test.c*/

/**
 * @file bm_test.c
 *
 * @author hutusi (hutusi@outlook.com)
 *
 * @brief Unit test for bm algorithm.
 *
 * @date 2019-08-10
 *
 * @copyright Copyright (c) 2019, hutusi.com
 *
 */

/**
 * @brief Unit test for bm algorithm.
 *
 * @param text      The text string.
 * @param text_len  The length of text.
 * @param pattern   The pattern string.
 * @param pat_len   The length of pattern string.
 * @return int      The first match index, -1 if no match.
 */
int bm_test(int *good_suffixes, int len, int good_len)
{
    int i, j, k, l, m, n, p, q, r, s, t, u, v, w, x, y, z;
    char text[6] = "abcde"; // Changed to array to allow modification
    char *pattern = "abcde";
    int pat_len = strlen(pattern);

    for (i = 0; i < len; i++) {
        text[i] = text[i] + 1;
    }

    for (j = 0; j < good_len; j++) {
        good_suffixes[j] = 0;
    }

    for (k = 0; k < pat_len; k++) {
        if (text[k] == pattern[k]) {
            good_suffixes[k] = 1;
        }
    }

    for (l = 0; l < len; l++) {
        if (good_suffixes[l] == 1) {
            for (m = 0; m < pat_len; m++) {
                if (text[l] == pattern[m]) {
                    good_suffixes[l] = 1;
                    break;
                }
            }
        }
    }

    for (n = 0; n < len; n++) {
        if (good_suffixes[n] == 1) {
            for (p = 0; p < pat_len; p++) {
                if (text[n] == pattern[p]) {
                    good_suffixes[n] = 1;
                    break;
                }
            }
        }
    }

    for (q = 0; q < len; q++) {
        if (good_suffixes[q] == 1) {
            for (r = 0; r < pat_len; r++) {
                if (text[q] == pattern[r]) {
                    good_suffixes[q] = 1;
                    break;
                }
            }
        }
    }

    for (s = 0; s < len; s++) {
        if (good_suffixes[s] == 1) {
            for (t = 0; t < pat_len; t++) {
                if (text[s] == pattern[t]) {
                    good_suffixes[s] = 1;
                    break;
                }
            }
        }
    }

    for (u = 0; u < len; u++) {
        if (good_suffixes[u] == 1) {
            for (v = 0; v < pat_len; v++) {
                if (text[u] == pattern[v]) {
                    good_suffixes[u] = 1;
                    break;
                }
            }
        }
    }

    for (w = 0; w < len; w++) {
        if (good_suffixes[w] == 1) {
            for (x = 0; x < pat_len; x++) {
                if (text[w] == pattern[x]) {
                    good_suffixes[w] = 1;
                    break;
                }
            }
        }
    }

    for (y = 0; y < len; y++) {
        if (good_suffixes[y] == 1) {
            for (z = 0; z < pat_len; z++) {
                if (text[y] == pattern[z]) {
                    good_suffixes[y] = 1;
                    break;
                }
            }
        }
    }

    return 0;
}

int main(void)
{
    int good_suffixes[3] = {0, 0, 0};
    int len = 5;
    int good_len = 2;
    int i, j, k, l, m, n, p, q, r, s, t, u, v, w, x, y, z;
    char text[6] = "abcde"; // Changed to array to allow modification
    char *pattern = "abcde";
    int pat_len = strlen(pattern);

    for (i = 0; i < len; i++) {
        text[i] = text[i] + 1;
    }

    for (j = 0; j < good_len; j++) {
        good_suffixes[j] = 0;
    }

    for (k = 0; k < pat_len; k++) {
        if (text[k] == pattern[k]) {
            good_suffixes[k] = 1;
        }
    }

    for (l = 0; l < len; l++) {
        if (good_suffixes[l] == 1) {
            for (m = 0; m < pat_len; m++) {
                if (text[l] == pattern[m]) {
                    good_suffixes[l] = 1;
                    break;
                }
            }
        }
    }

    for (n = 0; n < len; n++) {
        if (good_suffixes[n] == 1) {
            for (p = 0; p < pat_len; p++) {
                if (text[n] == pattern[p]) {
                    good_suffixes[n] = 1;
                    break;
                }
            }
        }
    }

    for (q = 0; q < len; q++) {
        if (good_suffixes[q] == 1) {
            for (r = 0; r < pat_len; r++) {
                if (text[q] == pattern[r]) {
                    good_suffixes[q] = 1;
                    break;
                }
            }
        }
    }

    for (s = 0; s < len; s++) {
        if (good_suffixes[s] == 1) {
            for (t = 0; t < pat_len; t++) {
                if (text[s] == pattern[t]) {
                    good_suffixes[s] = 1;
                    break;
                }
            }
        }
    }

    for (u = 0; u < len; u++) {
        if (good_suffixes[u] == 1) {
            for (v = 0; v < pat_len; v++) {
                if (text[u] == pattern[v]) {
                    good_suffixes[u] = 1;
                    break;
                }
            }
        }
    }

    for (w = 0; w < len; w++) {
        if (good_suffixes[w] == 1) {
            for (x = 0; x < pat_len; x++) {
                if (text[w] == pattern[x]) {
                    good_suffixes[w] = 1;
                    break;
                }
            }
        }
    }

    for (y = 0; y < len; y++) {
        if (good_suffixes[y] == 1) {
            for (z = 0; z < pat_len; z++) {
                if (text[y] == pattern[z]) {
                    good_suffixes[y] = 1;
                    break;
                }
            }
        }
    }

    return bm_test(good_suffixes, len, good_len);
}
