#include "../libraries/libraries.h"

void printmatrix(const int values[8][8])
{
    for (std::size_t row = 0; row < 8; ++row)
    {
        for (std::size_t column = 0; column < 8; ++column)
        {
            std::cout << values[row][column] << "\t";
        }

        std::cout << "\n";
    }
}
