#include "../libraries/libraries.h"

void BoilingCanvas::OnPaint(System::Windows::Forms::PaintEventArgs^ e)
{
    System::Windows::Forms::Panel::OnPaint(e);
    const float scale = System::Math::Min(ClientSize.Width / 560.0f, ClientSize.Height / 340.0f);
    if (scale <= 0.0f)
    {
        return;
    }

    auto graphics = e->Graphics;
    auto state = graphics->Save();
    graphics->SmoothingMode = System::Drawing::Drawing2D::SmoothingMode::AntiAlias;
    graphics->TranslateTransform((ClientSize.Width - vessel_width * scale) / 2.0f,
                                 (ClientSize.Height - bottom * scale) / 2.0f);
    graphics->ScaleTransform(scale, scale);

    draw_water(graphics);
    draw_bubbles(graphics);
    draw_walls(graphics);
    graphics->Restore(state);
}
