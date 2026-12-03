#include "../libraries/libraries.h"

ScaleCanvas::ScaleCanvas() : diameter(40)
{
    DoubleBuffered = true;
    ResizeRedraw = true;
    BackColor = System::Drawing::Color::LightCyan;
    Dock = System::Windows::Forms::DockStyle::Fill;
}
