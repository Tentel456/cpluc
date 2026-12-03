#include "../libraries/libraries.h"

void BoilingCanvas::advance()
{
    move();
    spawn();
    pop();

    while (merge())
    {
        pop();
    }

    Invalidate();
}
