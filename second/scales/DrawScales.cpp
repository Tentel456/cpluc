#include "../libraries/libraries.h"

void ScaleCanvas::OnPaint(System::Windows::Forms::PaintEventArgs^ e)
{
    System::Windows::Forms::Panel::OnPaint(e);
    e->Graphics->SmoothingMode = System::Drawing::Drawing2D::SmoothingMode::AntiAlias;
    const float width = static_cast<float>(diameter);
    const float step = width / 2.0f;

    int row{};
    for (float y = -step; y < ClientSize.Height; y += step, ++row)
    {
        const float offset = row % 2 == 0 ? 0.0f : -step;
        for (float x = offset; x < ClientSize.Width; x += width)
        {
            e->Graphics->DrawArc(System::Drawing::Pens::Teal, x, y, width, width, 0.0f, 180.0f);
        }
    }
}
