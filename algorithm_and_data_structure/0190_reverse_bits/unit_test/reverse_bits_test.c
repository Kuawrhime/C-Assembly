#include <criterion/criterion.h>
#include "../reverse_bits.h"

Test(reverse_bits, example1)
{
    cr_assert_eq(reverse_bits(43261596u), 964176192u);
}

Test(reverse_bits, example2)
{
    cr_assert_eq(reverse_bits(4294967293u), 3221225471u);
}

Test(reverse_bits, zero)
{
    cr_assert_eq(reverse_bits(0u), 0u);
}
