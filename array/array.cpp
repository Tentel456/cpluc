#include "../libraries/libraries.h"

int array()
{
    std::cout << "\n";
    std::cout << "========================================\n";
    std::cout << "       ЗАДАЧА №1. ОДНОМЕРНЫЙ МАССИВ\n";
    std::cout << "========================================\n";

    int size{};

    std::cout << "Введите размер массива (1-1000000): ";

    if (!input(1, 1000000, size))
    {
        return 0;
    }

    int* values = new (std::nothrow) int[
        static_cast<std::size_t>(size)
    ];

    if (values == nullptr)
    {
        std::cout << "Ошибка: не удалось выделить память.\n";
        return 0;
    }

    std::cout << "\nВведите элементы массива:\n";

    for (int index = 0; index < size; ++index)
    {
        int value{};

        std::cout << "Элемент " << index + 1 << ": ";

        if (!input(
            std::numeric_limits<int>::min(),
            std::numeric_limits<int>::max(),
            value
        ))
        {
            delete[] values;
            return 0;
        }

        values[index] = value;
    }

    std::cout << "\nИсходный массив: ";
    print(values, static_cast<std::size_t>(size));

    // Maximum element

    int highest = maximum(
        values,
        static_cast<std::size_t>(size)
    );

    std::cout << "\nМаксимальный элемент: " << highest << "\n";

    std::cout << "Количество максимальных элементов: "
              << amount(values, static_cast<std::size_t>(size))
              << "\n";

    positions(
        values,
        static_cast<std::size_t>(size),
        highest
    );

    // Zero elements and product

    std::size_t first{};
    std::size_t second{};

    if (zeros(
        values,
        static_cast<std::size_t>(size),
        first,
        second
    ))
    {
        std::cout << "\nПервый нулевой элемент: позиция "
                  << first + 1 << "\n";

        std::cout << "Второй нулевой элемент: позиция "
                  << second + 1 << "\n";

        long long result{};

        if (product(values, first, second, result))
        {
            std::cout << "Произведение элементов между нулями: "
                      << result << "\n";
        }
        else
        {
            std::cout << "Ошибка: переполнение при вычислении "
                      << "произведения.\n";
        }
    }
    else
    {
        std::cout << "\nВ массиве недостаточно нулевых элементов.\n";
    }

    // Array rearrangement

    std::cout << "\nПреобразование массива:\n";

    if (rearrange(
        values,
        static_cast<std::size_t>(size)
    ))
    {
        std::cout << "Результат: ";
        print(values, static_cast<std::size_t>(size));
    }
    else
    {
        std::cout << "Ошибка: не удалось выделить память "
                  << "для преобразования.\n";
    }

    delete[] values;

    return EXIT_SUCCESS;
}
