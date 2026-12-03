#include "../libraries/libraries.h"

void BoilingCanvas::draw_water(System::Drawing::Graphics^ graphics)
{
    graphics->FillRectangle(System::Drawing::Brushes::LightSkyBlue, 0.0f, surface, vessel_width, bottom - surface);
    graphics->DrawLine(System::Drawing::Pens::SteelBlue, 0.0f, surface, vessel_width, surface);
}
