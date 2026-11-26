#include "../libraries/libraries.h"

bool letter(unsigned int value)
{
    if ((value >= 'A' && value <= 'Z') ||
        (value >= 'a' && value <= 'z'))
    {
        return true;
    }

    if ((value >= 0x00C0 && value <= 0x00D6) ||
        (value >= 0x00D8 && value <= 0x00F6) ||
        (value >= 0x00F8 && value <= 0x02AF))
    {
        return true;
    }

    if (value >= 0x0370 && value <= 0x03FF)
    {
        return true;
    }

    if (value >= 0x0400 && value <= 0x052F)
    {
        return true;
    }

    if (value >= 0x1E00 && value <= 0x1EFF)
    {
        return true;
    }

    return false;
}
