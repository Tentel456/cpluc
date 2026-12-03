#include "../libraries/libraries.h"

bool touch(Bubble first, Bubble second)
{
    const float dx = first.x - second.x;
    const float dy = first.y - second.y;
    const float radius = first.radius + second.radius;
    return dx * dx + dy * dy <= radius * radius;
}
