#include <criterion/criterion.h>
#include "../ransom_note.h"

Test(ransom_note, example1)
{
    cr_assert_eq(can_construct("a", "b"), 0);
}

Test(ransom_note, example2)
{
    cr_assert_eq(can_construct("aa", "ab"), 0);
}

Test(ransom_note, example3)
{
    cr_assert_eq(can_construct("aa", "aab"), 1);
}
