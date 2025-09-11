
#include "../test_common.h"
#include "../../codebase/prime.h"
#include "../../codebase/def.h"
#include <stdlib.h>
#include <string.h>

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

int prime_number_sieve_check(const BitMap *sieve, unsigned int number)
{
    if (number < 2) {
        return 0;
    } else if (number == 2) {
        return 1;
    } else if (number % 2 == 0) {
        return 0;
    } else {
        return bitmap_get(sieve, bit_map_number_to_index(number));
    }
}

void test_prime_number_sieve_check_1()
{
    BitMap sieve;
    sieve.num_bits = 100;
    sieve.num_words = 100 / BITS_PER_WORD + 1;
    sieve.words = (word_t *)malloc(sieve.num_words * sizeof(word_t));
    memset(sieve.words, 0, sieve.num_words * sizeof(word_t));
    sieve.words[0] = 0x0000000000000000;
    sieve.words[1] = 0x0000000000000000;
    sieve.words[2] = 0x0000000000000000;
    sieve.words[3] = 0x0000000000000000;
    sieve.words[4] = 0x0000000000000000;
    sieve.words[5] = 0x0000000000000000;
    sieve.words[6] = 0x0000000000000000;
    sieve.words[7] = 0x0000000000000000;
    sieve.words[8] = 0x0000000000000000;
    sieve.words[9] = 0x0000000000000000;
    sieve.words[10] = 0x0000000000000000;
    sieve.words[11] = 0x0000000000000000;
    sieve.words[12] = 0x0000000000000000;
    sieve.words[13] = 0x0000000000000000;
    sieve.words[14] = 0x0000000000000000;
    sieve.words[15] = 0x0000000000000000;
    sieve.words[16] = 0x0000000000000000;
    sieve.words[17] = 0x0000000000000000;
    sieve.words[18] = 0x0000000000000000;
    sieve.words[19] = 0x0000000000000000;
    sieve.words[20] = 0x0000000000000000;
    sieve.words[21] = 0x0000000000000000;
    sieve.words[22] = 0x0000000000000000;
    sieve.words[23] = 0x0000000000000000;
    sieve.words[24] = 0x0000000000000000;
    sieve.words[25] = 0x0000000000000000;
    sieve.words[26] = 0x0000000000000000;
    sieve.words[27] = 0x0000000000000000;
    sieve.words[28] = 0x0000000000000000;
    sieve.words[29] = 0x0000000000000000;
    sieve.words[30] = 0x0000000000000000;
    sieve.words[31] = 0x0000000000000000;
    sieve.words[32] = 0x0000000000000000;
    sieve.words[33] = 0x0000000000000000;
    sieve.words[34] = 0x0000000000000000;
    sieve.words[35] = 0x0000000000000000;
    sieve.words[36] = 0x0000000000000000;
    sieve.words[37] = 0x0000000000000000;
    sieve.words[38] = 0x0000000000000000;
    sieve.words[39] = 0x0000000000000000;
    sieve.words[40] = 0x0000000000000000;
    sieve.words[41] = 0x0000000000000000;
    sieve.words[42] = 0x0000000000000000;
    sieve.words[43] = 0x0000000000000000;
    sieve.words[44] = 0x0000000000000000;
    sieve.words[45] = 0x0000000000000000;
    sieve.words[46] = 0x0000000000000000;
    sieve.words[47] = 0x0000000000000000;
    sieve.words[48] = 0x0000000000000000;
    sieve.words[49] = 0x0000000000000000;
    sieve.words[50] = 0x0000000000000000;
    sieve.words[51] = 0x0000000000000000;
    sieve.words[52] = 0x0000000000000000;
    sieve.words[53] = 0x0000000000000000;
    sieve.words[54] = 0x0000000000000000;
    sieve.words[55] = 0x0000000000000000;
    sieve.words[56] = 0x0000000000000000;
    sieve.words[57] = 0x0000000000000000;
    sieve.words[58] = 0x0000000000000000;
    sieve.words[59] = 0x0000000000000000;
    sieve.words[60] = 0x0000000000000000;
    sieve.words[61] = 0x0000000000000000;
    sieve.words[62] = 0x0000000000000000;
    sieve.words[63] = 0x0000000000000000;
    sieve.words[64] = 0x0000000000000000;
    sieve.words[65] = 0x0000000000000000;
    sieve.words[66] = 0x0000000000000000;
    sieve.words[67] = 0x0000000000000000;
    sieve.words[68] = 0x0000000000000000;
    sieve.words[69] = 0x0000000000000000;
    sieve.words[70] = 0x0000000000000000;
    sieve.words[71] = 0x0000000000000000;
    sieve.words[72] = 0x0000000000000000;
    sieve.words[73] = 0x0000000000000000;
    sieve.words[74] = 0x0000000000000000;
    sieve.words[75] = 0x0000000000000000;
    sieve.words[76] = 0x0000000000000000;
    sieve.words[77] = 0x0000000000000000;
    sieve.words[78] = 0x0000000000000000;
    sieve.words[79] = 0x0000000000000000;
    sieve.words[80] = 0x0000000000000000;
    sieve.words[81] = 0x0000000000000000;
    sieve.words[82] = 0x0000000000000000;
    sieve.words[83] = 0x0000000000000000;
    sieve.words[84] = 0x0000000000000000;
    sieve.words[85] = 0x0000000000000000;
    sieve.words[86] = 0x0000000000000000;
    sieve.words[87] = 0x0000000000000000;
    sieve.words[88] = 0x0000000000000000;
    sieve.words[89] = 0x0000000000000000;
    sieve.words[90] = 0x0000000000000000;
    sieve.words[91] = 0x0000000000000000;
    sieve.words[92] = 0x0000000000000000;
    sieve.words[93] = 0x0000000000000000;
    sieve.words[94] = 0x0000000000000000;
    sieve.words[95] = 0x0000000000000000;
    sieve.words[96] = 0x0000000000000000;
    sieve.words[97] = 0x0000000000000000;
    sieve.words[98] = 0x0000000000000000;
    sieve.words[99] = 0x0000000000000000;
    CU_ASSERT(prime_number_sieve_check(&sieve, 1) == 0);
    CU_ASSERT(prime_number_sieve_check(&sieve, 2) ==