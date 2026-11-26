#include "../libraries/libraries.h"

void print(const int values[], std::size_t size)
{
    for (std::size_t index = 0; index < size; ++index)
    {
        std::cout << values[index] << " ";
    }

    std::cout << "\n";
}