#include <criterion/criterion.h>
#include "../minimum_genetic_mutation.h"

Test(minimum_genetic_mutation, example1)
{
    char *bank[] = {"AACCGGTA"};

    cr_assert_eq(min_mutation("AACCGGTT", "AACCGGTA", bank, 1), 1);
}

Test(minimum_genetic_mutation, example2)
{
    char *bank[] = {"AACCGGTA", "AACCGCTA", "AAACGGTA"};

    cr_assert_eq(min_mutation("AACCGGTT", "AAACGGTA", bank, 3), 2);
}

Test(minimum_genetic_mutation, unreachable_end)
{
    char *bank[] = {"AACCGGTA", "AACCGCTA", "AACCTGTA"};

    cr_assert_eq(min_mutation("AACCGGTT", "AAACGGTA", bank, 3), -1);
}
