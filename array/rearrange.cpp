#include "../libraries/libraries.h"

bool rearrange(int values[], std::size_t size)
{
    int* buffer = new (std::nothrow) int[size];

    if (buffer == nullptr)
    {
        return false;
    }

    std::size_t position{};

    for (std::size_t index = 0; index < size; index += 2)
    {
        buffer[position] = values[index];
        ++position;
    }

    for (std::size_t index = 1; index < size; index += 2)
    {
        buffer[position] = values[index];
        ++position;
    }

    for (std::size_t index = 0; index < size; ++index)
    {
        values[index] = buffer[index];
    }

    delete[] buffer;

    return true;
}