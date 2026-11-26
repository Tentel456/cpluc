#include "../libraries/libraries.h"

bool zeros(
    const int values[],
    std::size_t size,
    std::size_t& first,
    std::size_t& second
)
{
    std::size_t count{};

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == 0)
        {
            if (count == 0)
            {
                first = index;
            }
            else
            {
                second = index;
                return true;
            }

            ++count;
        }
    }

    return false;
}