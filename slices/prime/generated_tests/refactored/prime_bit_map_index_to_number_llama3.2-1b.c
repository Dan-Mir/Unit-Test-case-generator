
#include <stdio.h>
#include <assert.h>
#include "../../../codebase/ac.h"

int prime_bit_map_index_to_number(int index);

void test_prime_bit_map_index_to_number() {
    // Test cases with valid inputs
    assert(prime_bit_map_index_to_number(0) == 1);
    assert(prime_bit_map_index_to_number(1) == 2);
    assert(prime_bit_map_index_to_number(2) == 4);
    assert(prime_bit_map_index_to_number(3) == 8);
    assert(prime_bit_map_index_to_number(4) == 16);
    assert(prime_bit_map_index_to_number(5) == 32);
    assert(prime_bit_map_index_to_number(6) == 64);
    assert(prime_bit_map_index_to_number(7) == 128);
    assert(prime_bit_map_index_to_number(8) == 256);
    assert(prime_bit_map_index_to_number(9) == 512);
    assert(prime_bit_map_index_to_number(10) == 1024);
    assert(prime_bit_map_index_to_number(11) == 2048);
    assert(prime_bit_map_index_to_number(12) == 4096);
    assert(prime_bit_map_index_to_number(13) == 8192);
    assert(prime_bit_map_index_to_number(14) == 16384);
    assert(prime_bit_map_index_to_number(15) == 32768);
    assert(prime_bit_map_index_to_number(16) == 65536);
    assert(prime_bit_map_index_to_number(17) == 131072);
    assert(prime_bit_map_index_to_number(18) == 262144);
    assert(prime_bit_map_index_to_number(19) == 524288);
    assert(prime_bit_map_index_to_number(20) == 1048576);
    assert(prime_bit_map_index_to_number(21) == 2097152);
    assert(prime_bit_map_index_to_number(22) == 4194304);
    assert(prime_bit_map_index_to_number(23) == 8388608);
    assert(prime_bit_map_index_to_number(24) == 16777216);
    assert(prime_bit_map_index_to_number(25) == 33554432);
    assert(prime_bit_map_index_to_number(26) == 67108864);
    assert(prime_bit_map_index_to_number(27) == 134217728);
    assert(prime_bit_map_index_to_number(28) == 268435456);
    assert(prime_bit_map_index_to_number(29) == 536870912);
    assert(prime_bit_map_index_to_number(30) == 1073741824);
    assert(prime_bit_map_index_to_number(31) == 2147483648);
    assert(prime_bit_map_index_to_number(32) == 4294967296);
    assert(prime_bit_map_index_to_number(33) == 8589934592);
    assert(prime_bit_map_index_to_number(34) == 17179869184);
    assert(prime_bit_map_index_to_number(35) == 34359738368);
    assert(prime_bit_map_index_to_number(36) == 68719476736);
    assert(prime_bit_map_index_to_number(37) == 137438953472);
    assert(prime_bit_map_index_to_number(38) == 274877906944);
    assert(prime_bit_map_index_to_number(39) == 549755813888);
    assert(prime_bit_map_index_to_number(40) == 1099511627776);
    assert(prime_bit_map_index_to_number(41) == 2199023255552);
    assert(prime_bit_map_index_to_number(42) == 4398046511104);
    assert(prime_bit_map_index_to_number(43) == 8796093022208);
    assert(prime_bit_map_index_to_number(44) == 17592186044416);
    assert(prime_bit_map_index_to_number(45) == 35184372088832);
    assert(prime_bit_map_index_to_number(46) == 70368744177664);
    assert(prime_bit_map_index_to_number(47) == 140737488355328);
    assert(prime_bit_map_index_to_number(48) == 281474976710656);
    assert(prime_bit_map_index_to_number(49) == 562949953421312);
    assert(prime_bit_map_index_to_number(50) == 1125899906842624);
    assert(prime_bit_map_index_to_number(51) == 2251799813685248);
    assert(prime_bit_map_index_to_number(52) == 4503599627370496);
    assert(prime_bit_map_index_to_number(53) == 9007199254740992);
    assert(prime_bit_map_index_to_number(54) == 18014398509481984);
    assert(prime_bit_map_index_to_number(55) == 36028797018963968);
    assert(prime_bit_map_index_to_number(56) == 72057594037927936);
    assert(prime_bit_map_index_to_number(57) == 144115188075855872);
    assert(prime_bit_map_index_to_number(58) == 288230376151711744);
    assert(prime_bit_map_index_to_number(59) == 576460752303423488);
    assert(prime_bit_map_index_to_number(60) == 1152921504606846976);
    assert(prime_bit_map_index_to_number(61) == 2305843009213693952);
    assert(prime_bit_map_index_to_number(62) == 4611686018427387904);
    assert(prime_bit_map_index_to_number(63) == 9223372036854775808);
}

int main() {
    test_prime_bit_map_index_to_number();
    printf("All tests passed!\n");
    return 0;
}
