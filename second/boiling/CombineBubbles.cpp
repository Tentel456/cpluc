#include "../libraries/libraries.h"

Bubble combine(Bubble first, Bubble second)
{
    const float first_weight = first.radius * first.radius;
    const float second_weight = second.radius * second.radius;
    const float weight = first_weight + second_weight;

    Bubble merged;
    merged.x = (first.x * first_weight + second.x * second_weight) / weight;
    merged.y = (first.y * first_weight + second.y * second_weight) / weight;
    merged.radius = std::sqrt(weight);
    return merged;
}
