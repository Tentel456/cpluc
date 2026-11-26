#include "../libraries/libraries.h"

int files()
{
    constexpr std::size_t capacity{ 512 };
    char filename[capacity]{};

    std::cout << "\n";
    std::cout << "========================================\n";
    std::cout << "       ЗАДАЧА №3. РАБОТА С ФАЙЛОМ\n";
    std::cout << "========================================\n";

    std::cout << "Введите имя или путь к текстовому файлу: ";

    if (!read(filename, capacity))
    {
        return 0;
    }

    if (filename[0] == '\0')
    {
        std::cout << "Ошибка: имя файла не может быть пустым.\n";
        return 0;
    }

    std::ifstream file(filename);

    if (!file.is_open())
    {
        std::cout << "Ошибка: не удалось открыть файл.\n";
        return 0;
    }

    unsigned long long result = count(file);

    if (file.bad())
    {
        std::cout << "Ошибка при чтении файла.\n";
        return 0;
    }

    std::cout << "\nКоличество слов длиной не более "
              << "четырёх букв: " << result << "\n";

    file.close();

    return 0;
}
