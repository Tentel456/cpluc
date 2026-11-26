#include "../libraries/libraries.h"

void positions(const int values[], std::size_t size, int value)
{
    std::cout << "Позиции максимальных элементов: ";

    for (std::size_t index = 0; index < size; ++index)
    {
        if (values[index] == value)
        {
            std::cout << index + 1 << " ";
        }
    }

    std::cout << "\n";
}