#include <criterion/criterion.h>
#include "../lru_cache.h"

Test(lru_cache, example1)
{
    lru_cache_t *c = lru_cache_create(2);

    lru_cache_put(c, 1, 1);
    lru_cache_put(c, 2, 2);
    cr_assert_eq(lru_cache_get(c, 1), 1);
    lru_cache_put(c, 3, 3);
    cr_assert_eq(lru_cache_get(c, 2), -1);
    lru_cache_put(c, 4, 4);
    cr_assert_eq(lru_cache_get(c, 1), -1);
    cr_assert_eq(lru_cache_get(c, 3), 3);
    cr_assert_eq(lru_cache_get(c, 4), 4);
    lru_cache_free(c);
}

Test(lru_cache, put_updates_existing_key)
{
    lru_cache_t *c = lru_cache_create(2);

    lru_cache_put(c, 1, 10);
    lru_cache_put(c, 1, 20);
    cr_assert_eq(lru_cache_get(c, 1), 20);
    lru_cache_free(c);
}

Test(lru_cache, capacity_one)
{
    lru_cache_t *c = lru_cache_create(1);

    lru_cache_put(c, 1, 1);
    cr_assert_eq(lru_cache_get(c, 1), 1);
    lru_cache_put(c, 2, 2);
    cr_assert_eq(lru_cache_get(c, 1), -1);
    cr_assert_eq(lru_cache_get(c, 2), 2);
    lru_cache_free(c);
}
