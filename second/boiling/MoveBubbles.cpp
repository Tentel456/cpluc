#include "../libraries/libraries.h"

void BoilingCanvas::move()
{
    for (int index = 0; index < bubbles->Count; ++index)
    {
        Bubble bubble = bubbles[index];
        bubble.radius += 0.10f;
        bubble.y -= 1.25f + 0.035f * bubble.radius;
        constrain(bubble);
        bubbles[index] = bubble;
    }
}
