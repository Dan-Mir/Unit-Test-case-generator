
#include "../../codebase/bitmap.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <stdio.h>

typedef struct _BitMap {
    word_t *words;
    /** The num count of all bits. */
    unsigned int num_bits;
    /**
     * The num count of all words.
     * num_words may > num_bits / BITS_PER_WORD
     */
    unsigned int num_words;
} BitMap;

unsigned char bitmap_extract_char(const BitMap *bitmap, unsigned int n)
{
    unsigned int word_offset = WORD_OFFSET(n);
    unsigned int bit_offset = BIT_OFFSET(n);
    unsigned int word;
    /** if char streach over two words... */
    if (bit_offset > BITS_PER_WORD - CHAR_BIT) {
        unsigned int front_len = BITS_PER_WORD - bit_offset;
        unsigned int back_len = CHAR_BIT - (BITS_PER_WORD - bit_offset);

        unsigned int front = bitmap->words[word_offset] >> (BITS_PER_WORD - front_len);
        unsigned int back = bitmap->words[word_offset + 1] << (BITS_PER_WORD - back_len);

        word = front | (back >> (BITS_PER_WORD - back_len - front_len));
    } else {
        word = bitmap->words[word_offset] >> bit_offset;
    }

    return (unsigned char)word;
}

int main(void)
{
    BitMap bitmap;
    unsigned char expected = 0x01;
    unsigned char actual = bitmap_extract_char(&bitmap, 0x01);

    if (expected != actual) {
        printf("Failed to extract char 0x01 from bitmap\n");
        return 1;
    }

    return 0;
}
