#include <criterion/criterion.h>
#include <stdlib.h>
#include "../zigzag_conversion.h"

Test(zigzag_conversion, example1)
{
    char *res = zigzag_convert("PAYPALISHIRING", 3);

    cr_assert_str_eq(res, "PAHNAPLSIIGYIR");
    free(res);
}

Test(zigzag_conversion, example2)
{
    char *res = zigzag_convert("PAYPALISHIRING", 4);

    cr_assert_str_eq(res, "PINALSIGYAHRPI");
    free(res);
}

Test(zigzag_conversion, single_row)
{
    char *res = zigzag_convert("ABC", 1);

    cr_assert_str_eq(res, "ABC");
    free(res);
}
