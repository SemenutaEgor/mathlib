#pragma once

namespace mathlib
{
    int add(int, int) noexcept;
    int sub(int, int) noexcept;
    int mul(int, int) noexcept;
    int divide(int, int, int *) noexcept;
    int pow(int, int) noexcept;
    bool fact(int, long long*) noexcept;
}
