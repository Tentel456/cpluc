#include "../libraries/libraries.h"

void BoilingCanvas::draw_walls(System::Drawing::Graphics^ graphics)
{
    auto pen = System::Drawing::Pens::MidnightBlue;
    graphics->DrawLine(pen, 0.0f, 0.0f, 0.0f, bottom);
    graphics->DrawLine(pen, vessel_width, 0.0f, vessel_width, bottom);
    graphics->DrawLine(pen, 0.0f, bottom, vessel_width, bottom);
}
