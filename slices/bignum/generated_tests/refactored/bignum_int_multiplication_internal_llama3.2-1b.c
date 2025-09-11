
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#define char_to_int(ch) (ch - '0')
#define int_to_char(ch) (ch + '0')
#define char_is_blank(ch) (ch == ' ' || ch == '\t' || ch == '\r' || ch == '\n')
#define char_is_zero(ch) (ch == '0')
#define char_is_digit(ch) (ch >= '0' && ch <= '9')
#define char_is_positive_sign(ch) (ch == '+')
#define char_is_negative_sign(ch) (ch == '-')

#define BIG_NUM_ZERO "0"
#define BIG_NUM_ONE "1"
#define BIG_NUM_NOT_A_NUM "NaN"

static size_t bignum_int_multiplication_internal(const char *multiplicand,
                                                 size_t multiplicand_len,
                                                 const char *multiplier,
                                                 size_t multiplier_len,
                                                 char *product)
{
    int move = 0;
    int factor = 0;
    size_t product_len = multiplicand_len + multiplier_len;
    strcpy(product, BIG_NUM_ZERO);
    char *tmp_product = (char *)malloc(sizeof(char) * product_len);
    size_t tmp_product_len = 1;
    strcpy(tmp_product, BIG_NUM_ZERO);
    char *tmp_multip = (char *)malloc(sizeof(char) * product_len);
    size_t tmp_multip_len = 0;

    /**
     * 123 * 10 = 1230, 123 * 100 = 12300,
     * If a number multiply by a multiple of ten, it will append the multiple of
     * 0.
     */
    for (int i = multiplier_len - 1; i >= 0; --i, ++move) {
        strcpy(tmp_multip, multiplicand);
        tmp_multip_len =
            bignum_int_multiplication_move(tmp_multip, multiplicand_len, move);

        factor = char_to_int(multiplier[i]);
        for (int j = 0; j < factor; ++j) {
            strcpy(tmp_product, product);
            if (tmp_product_len < tmp_multip_len) {
                tmp_product_len = bignum_int_addition_internal(tmp_multip,
                                                               tmp_multip_len,
                                                               tmp_product,
                                                               tmp_product_len,
                                                               product);
            } else {
                tmp_product_len = bignum_int_addition_internal(tmp_product,
                                                               tmp_product_len,
                                                               tmp_multip,
                                                               tmp_multip_len,
                                                               product);
            }
        }
    }

    free(tmp_product);
    free(tmp_multip);
    return tmp_product_len;
}

static size_t bignum_int_multiplication_move(char *tmp_multip, size_t multiplicand_len,
                                           int move) {
    char *tmp_product = (char *)malloc(sizeof(char) * multiplicand_len);
    size_t tmp_product_len = 1;
    strcpy(tmp_product, BIG_NUM_ZERO);
    char *tmp_multip_len = 0;

    for (int i = 0; i < move; ++i) {
        tmp_product_len = bignum_int_addition_internal(tmp_multip, multiplicand_len,
                                                       tmp_product, tmp_product_len,
                                                       tmp_multip);
    }

    free(tmp_multip);
    free(tmp_product);
    return tmp_product_len;
}

int main() {
    // Test harness can be added here
    return 0;
}
