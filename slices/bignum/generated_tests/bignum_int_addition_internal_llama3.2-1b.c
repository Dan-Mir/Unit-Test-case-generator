
#include "../../../codebase/bignum.h"
#include "../../../codebase/def.h"
#include <stdlib.h>
#include <string.h>
#include <assert.h>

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

size_t static bignum_int_addition(const char *addend,
                                  size_t addend_len,
                                  const char *aug,
                                  size_t aug_len,
                                  char *sum)
{
    int eval;
    int carry = 0;

    // m len + n len ==> m or m + 1 len sum
    int sum_len = addend_len + 1;
    int index = sum_len;
    sum[0] = '0';
    sum[index] = '\0';

    for (int i = 1; i <= aug_len; ++i) {
        eval = char_to_int(addend[addend_len - i]) +
               char_to_int(aug[aug_len - i]) + carry;
        carry = eval / 10;
        sum[--index] = int_to_char(eval % 10);
    }

    for (int i = addend_len - aug_len - 1; i >= 0; --i) {
        eval = char_to_int(addend[i]) + carry;
        carry = eval / 10;
        sum[--index] = int_to_char(eval % 10);
    }

    assert(index == 1);
    /** carry should be >= 0 and < 9 */
    if (carry > 0) {
        sum[--index] = int_to_char(carry);
    } else {
        memmove(sum, &sum[1], sum_len);
        --sum_len;
    }

    return sum_len;
}

int main(void)
{
    char sum[100]; // Example buffer size
    size_t sum_len;
    const char *addend = "123";
    const char *aug = "456";
    size_t addend_len = strlen(addend);
    size_t aug_len = strlen(aug);

    sum_len = bignum_int_addition(addend, addend_len, aug, aug_len, sum);
    printf("Sum: %s, Length: %zu\n", sum, sum_len);

    return 0;
}
