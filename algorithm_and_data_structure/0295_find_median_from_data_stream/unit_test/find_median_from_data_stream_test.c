#include <criterion/criterion.h>
#include "../find_median_from_data_stream.h"

static int dbl_eq(double a, double b)
{
    return (a - b < 0.0001 && b - a < 0.0001);
}

Test(find_median_from_data_stream, example1)
{
    median_finder_t *mf = median_finder_create();

    median_finder_add_num(mf, 1);
    median_finder_add_num(mf, 2);
    cr_assert(dbl_eq(median_finder_find_median(mf), 1.5));
    median_finder_add_num(mf, 3);
    cr_assert(dbl_eq(median_finder_find_median(mf), 2.0));
    median_finder_free(mf);
}

Test(find_median_from_data_stream, single_value)
{
    median_finder_t *mf = median_finder_create();

    median_finder_add_num(mf, 42);
    cr_assert(dbl_eq(median_finder_find_median(mf), 42.0));
    median_finder_free(mf);
}
