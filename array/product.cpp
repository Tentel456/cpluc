#include "../libraries/libraries.h"

bool product(
    const int values[],
    std::size_t first,
    std::size_t second,
    long long& result
)
{
    result = 1;

    const long long minimum =
        std::numeric_limits<long long>::min();

    const long long maximum =
        std::numeric_limits<long long>::max();

    for (std::size_t index = first + 1; index < second; ++index)
    {
        long long factor = values[index];

        if (factor > 0)
        {
            if (result > maximum / factor ||
                result < minimum / factor)
            {
                return false;
            }
        }
        else if (factor < 0)
        {
            if (result > 0 && factor < minimum / result)
            {
                return false;
            }

            if (result < 0 && factor < maximum / result)
            {
                return false;
            }
        }

        result *= factor;
    }

    return true;
}