#include "../../codebase/sunday.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

int sunday_text_match(const char *text,
                      unsigned int text_len,
                      const char *pattern,
                      unsigned int pat_len)
{
    int bad_chars[256];
    sunday_calculate_bad_chars(pattern, pat_len, bad_chars);

    int move = 0;
    for (int i = 0; i < text_len; /* no ++i */) {
        for (int j = 0; j < pat_len; /* no ++j */) {
            if (text[i] == pattern[j]) {
                ++i;
                ++j;
            } else {
                move = pat_len - bad_chars[(int)text[pat_len + move]];
                i = move;
                j = 0;
            }
        }

        /* here means j == pat_len */
        return move;
    }

    return -1;
}
