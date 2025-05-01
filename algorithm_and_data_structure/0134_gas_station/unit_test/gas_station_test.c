#include <criterion/criterion.h>
#include "../gas_station.h"

Test(gas_station, example1)
{
    int gas[] = {1, 2, 3, 4, 5};
    int cost[] = {3, 4, 5, 1, 2};

    cr_assert_eq(can_complete_circuit(gas, cost, 5), 3);
}

Test(gas_station, impossible)
{
    int gas[] = {2, 3, 4};
    int cost[] = {3, 4, 3};

    cr_assert_eq(can_complete_circuit(gas, cost, 3), -1);
}
