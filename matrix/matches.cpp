#include "../libraries/libraries.h"

bool matches(const int values[8][8], std::size_t index)
{
    for (std::size_t position = 0; position < 8; ++position)
    {
        if (values[index][position] != values[position][index])
        {
            return false;
        }
    }

    return true;
}
