#include "../libraries/libraries.h"

bool BoilingCanvas::merge()
{
    for (int index = 0; index < bubbles->Count; ++index)
    {
        const Bubble first = bubbles[index];
        for (int next = index + 1; next < bubbles->Count; ++next)
        {
            const Bubble second = bubbles[next];
            if (!touch(first, second))
            {
                continue;
            }

            Bubble merged = combine(first, second);
            constrain(merged);
            bubbles[index] = merged;
            bubbles->RemoveAt(next);
            return true;
        }
    }

    return false;
}
