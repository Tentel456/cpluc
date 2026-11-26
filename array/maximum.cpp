#include "../libraries/libraries.h"

int maximum(const int values[], std::size_t size)
{
    int result = values[0];

    for (std::size_t index = 1; index < size; ++index)
    {
        if (values[index] > result)
        {
            result = values[index];
        }
    }

    return result;
}
