#include "../libraries/libraries.h"

std::size_t amount(const int values[], std::size_t size)
{
    int highest = maximum(values, size);
    std::size_t result{};

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == highest)
        {
            ++result;
        }
    }

    return result;
}