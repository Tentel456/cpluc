#include "../libraries/libraries.h"

bool symbol(std::ifstream& file, unsigned int& value)
{
    char first{};

    if (!file.get(first))
    {
        return false;
    }

    unsigned char byte = static_cast<unsigned char>(first);

    if (byte <= 0x7F)
    {
        value = byte;
        return true;
    }

    unsigned int remaining{};

    if (byte >= 0xC2 && byte <= 0xDF)
    {
        remaining = 1;
        value = byte & 0x1F;
    }
    else if (byte >= 0xE0 && byte <= 0xEF)
    {
        remaining = 2;
        value = byte & 0x0F;
    }
    else if (byte >= 0xF0 && byte <= 0xF4)
    {
        remaining = 3;
        value = byte & 0x07;
    }
    else
    {
        value = 0xFFFD;
        return true;
    }

    for (unsigned int index = 0; index < remaining; ++index)
    {
        char next{};

        if (!file.get(next))
        {
            value = 0xFFFD;
            return true;
        }

        unsigned char part = static_cast<unsigned char>(next);

        if ((part & 0xC0) != 0x80)
        {
            value = 0xFFFD;
            return true;
        }

        value = (value << 6) | (part & 0x3F);
    }

    if ((remaining == 1 && value < 0x80) ||
        (remaining == 2 && value < 0x800) ||
        (remaining == 3 && value < 0x10000) ||
        (value >= 0xD800 && value <= 0xDFFF) ||
        value > 0x10FFFF)
    {
        value = 0xFFFD;
    }
    return true;
}
