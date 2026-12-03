#include "../libraries/libraries.h"

void BoilingCanvas::draw_bubbles(System::Drawing::Graphics^ graphics)
{
    for each (Bubble bubble in bubbles)
    {
        const float diameter = 2.0f * bubble.radius;
        const float left = bubble.x - bubble.radius;
        const float top = bubble.y - bubble.radius;
        graphics->FillEllipse(System::Drawing::Brushes::AliceBlue, left, top, diameter, diameter);
        graphics->DrawEllipse(System::Drawing::Pens::SteelBlue, left, top, diameter, diameter);
    }
}
