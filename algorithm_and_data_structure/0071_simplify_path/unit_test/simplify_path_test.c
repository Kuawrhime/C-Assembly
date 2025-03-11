#include <criterion/criterion.h>
#include <stdlib.h>
#include "../simplify_path.h"

Test(simplify_path, trailing_slash)
{
    char *res = simplify_path("/home/");

    cr_assert_str_eq(res, "/home");
    free(res);
}

Test(simplify_path, double_slash)
{
    char *res = simplify_path("/home//foo/");

    cr_assert_str_eq(res, "/home/foo");
    free(res);
}

Test(simplify_path, dotdot_navigation)
{
    char *res = simplify_path("/home/user/Documents/../Pictures");

    cr_assert_str_eq(res, "/home/user/Pictures");
    free(res);
}

Test(simplify_path, dotdot_past_root)
{
    char *res = simplify_path("/../");

    cr_assert_str_eq(res, "/");
    free(res);
}

Test(simplify_path, triple_dot_is_a_name)
{
    char *res = simplify_path("/.../a/../b/c/../d/./");

    cr_assert_str_eq(res, "/.../b/d");
    free(res);
}
