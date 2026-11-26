#include "../libraries/libraries.h"

void negatives(const int values[8][8])
{
    bool found{};
    for (std::size_t row = 0; row < 8; ++row)
    {
        bool negative{};
        long long sum{};

        for (std::size_t column = 0; column < 8; ++column)
        {
            sum += values[row][column];

            if (values[row][column] < 0)
            {
                negative = true;
            }
        }

        if (negative)
        {
            found = true;
            std::cout << "Строка №" << row + 1 << ", сумма элементов: " << sum << "\n";
        }
    }

    if (!found)
    {
        std::cout << "Строк с отрицательными элементами нет.\n";
    }
}
