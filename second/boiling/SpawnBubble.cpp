#include "../libraries/libraries.h"

void BoilingCanvas::spawn()
{
    if (delay > 0)
    {
        --delay;
        return;
    }

    Bubble bubble;
    bubble.radius = 4.0f;
    bubble.x = bubble.radius + static_cast<float>(random->NextDouble()) *
               (vessel_width - 2.0f * bubble.radius);
    bubble.y = bottom - bubble.radius;
    bubbles->Add(bubble);
    delay = random->Next(6, 16) - 1;
}
