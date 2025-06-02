#include <criterion/criterion.h>
#include "../number_of_1_bits.h"

Test(number_of_1_bits, example1)
{
    cr_assert_eq(hamming_weight(11u), 3);
}

Test(number_of_1_bits, power_of_two)
{
    cr_assert_eq(hamming_weight(128u), 1);
}

Test(number_of_1_bits, all_but_one_bit_set)
{
    cr_assert_eq(hamming_weight(4294967293u), 31);
}
