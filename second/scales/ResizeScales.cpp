#include "../libraries/libraries.h"

void ScaleCanvas::resize_scales(int width)
{
    diameter = width;
    Invalidate();
}
