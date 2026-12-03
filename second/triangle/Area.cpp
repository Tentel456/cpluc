#include "../libraries/libraries.h"

double area(double base, double height)
{
    // Halve the larger factor first to avoid intermediate overflow.
    if (base >= height)
    {
        return (base / 2.0) * height;
    }

    return base * (height / 2.0);
}
