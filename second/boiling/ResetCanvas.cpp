#include "../libraries/libraries.h"

void BoilingCanvas::reset()
{
    bubbles->Clear();
    delay = 0;
    Invalidate();
}
