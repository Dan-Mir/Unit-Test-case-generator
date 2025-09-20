#include <stdlib.h>
#include <string.h>
#include "../../../codebase/bitmap.h"
#include "../../../codebase/def.h"

int main(void) {
    BitMap *bitmap1 = malloc(sizeof(BitMap));
    BitMap *bitmap2 = malloc(sizeof(BitMap));
    if (!bitmap1 || !bitmap2) return 1;

    bitmap1->num_words = 1;
    bitmap2->num_words = 1;

    bitmap1->words = malloc(sizeof(*bitmap1->words) * bitmap1->num_words);
    bitmap2->words = malloc(sizeof(*bitmap2->words) * bitmap2->num_words);
    if (!bitmap1->words || !bitmap2->words) return 1;

    bitmap1->words[0] = 0xF0F0F0F0F0F0F0F0ULL;
    bitmap2->words[0] = 0x0F0F0F0F0F0F0F0FULL;

    bitmap_xor(bitmap1, bitmap2);

    free(bitmap1->words);
    free(bitmap2->words);
    free(bitmap1);
    free(bitmap2);

    return 0;
}