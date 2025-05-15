#include <criterion/criterion.h>
#include "../evaluate_reverse_polish_notation.h"

Test(evaluate_reverse_polish_notation, example1)
{
    char *tokens[] = {"2", "1", "+", "3", "*"};

    cr_assert_eq(eval_rpn(tokens, 5), 9);
}

Test(evaluate_reverse_polish_notation, example2)
{
    char *tokens[] = {"4", "13", "5", "/", "+"};

    cr_assert_eq(eval_rpn(tokens, 5), 6);
}

Test(evaluate_reverse_polish_notation, example3)
{
    char *tokens[] = {"10", "6", "9", "3", "+", "-11", "*", "/", "*", "17",
        "+", "5", "+"};

    cr_assert_eq(eval_rpn(tokens, 13), 22);
}
