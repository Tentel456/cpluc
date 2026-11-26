#include "../libraries/libraries.h"

void compare(const int values[8][8])
{
    bool found{};

    for (std::size_t index = 0; index < 8; ++index)
    {
        if (matches(values, index))
        {
            found = true;

            std::cout << "Строка и столбец №"
                      << index + 1 << " совпадают: ";

            for (std::size_t position = 0; position < 8; ++position)
            {
                std::cout << values[index][position] << " ";
            }

            std::cout << "\n";
        }
    }

    if (!found)
    {
        std::cout << "Совпадающих строк и столбцов нет.\n";
    }
}