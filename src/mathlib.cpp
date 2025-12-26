#include "../include/mathlib/mathlib.h"
#include <climits>

namespace mathlib
{
    int add(int lhs, int rhs) noexcept
    {
        return lhs + rhs;
    }

    int sub(int lhs, int rhs) noexcept
    {
        return lhs - rhs;
    }

    int mul(int lhs, int rhs) noexcept
    {
        return lhs * rhs;
    }

    int divide(int lhs, int rhs, int *error) noexcept
    {
        if (rhs == 0)
        {
            *error = 1;
            return 0;
        }

        *error = 0;
        return lhs / rhs;
    }

    int pow(int base, int exp) noexcept
    {
        int result = 1;

        for (int i = 0; i < exp; ++i)
        {
            result *= base;
        }

        return result;
    }

    bool fact(int n, long long *result) noexcept
    {
        if (!result)
        {
            return false;
        }

        if (n <= 1)
        {
            *result = 1;
            return true;
        }

        long long prev;

        if (!fact(n - 1, &prev))
        {

            return false;
        }

        if (prev > LLONG_MAX / n)
        {

            return false;
        }

        *result = prev * n;
        return true;
    }
}
