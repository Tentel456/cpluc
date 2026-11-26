#include "../libraries/libraries.h"

int matrix()
{
    int values[8][8]{};

    std::cout << "\n";
    std::cout << "========================================\n";
    std::cout << "          ЗАДАЧА №2. МАТРИЦА 8x8\n";
    std::cout << "========================================\n";

    std::cout << "Введите элементы матрицы 8x8:\n\n";

    for (int row = 0; row < 8; ++row)
    {
        for (int column = 0; column < 8; ++column)
        {
            int value{};

            std::cout << "Элемент [" << row + 1
                      << "][" << column + 1 << "]: ";

            if (!input(
                std::numeric_limits<int>::min(),
                std::numeric_limits<int>::max(),
                value
            ))
            {
                return 0;
            }

            values[row][column] = value;
        }
    }

    std::cout << "\nИсходная матрица:\n";
    printmatrix(values);
    std::cout << "\nПроверка совпадения строк и столбцов:\n";
    compare(values);
    std::cout << "\nСтроки с отрицательными элементами:\n";
    negatives(values);
    return EXIT_SUCCESS;
}
