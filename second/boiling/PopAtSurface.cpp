#include "../libraries/libraries.h"

void BoilingCanvas::pop()
{
    for (int index = bubbles->Count - 1; index >= 0; --index)
    {
        const Bubble bubble = bubbles[index];
        if (bubble.y - bubble.radius <= surface)
        {
            bubbles->RemoveAt(index);
        }
    }
}
