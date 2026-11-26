
#include "../libraries/libraries.h"

unsigned long long count(std::ifstream& file)
{
    unsigned long long result{};
    std::size_t length{};
    unsigned int value{};

    while (symbol(file, value))
    {
        if (letter(value))
        {
            if (length < 5)
            {
                ++length;
            }
        }
        else
        {
            if (length > 0 && length <= 4)
            {
                ++result;
            }

            length = 0;
        }
    }

    if (length > 0 && length <= 4)
    {
        ++result;
    }

    return result;
}
