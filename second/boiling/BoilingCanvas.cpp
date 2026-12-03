#include "../libraries/libraries.h"

BoilingCanvas::BoilingCanvas() : delay(0)
{
    DoubleBuffered = true;
    ResizeRedraw = true;
    BackColor = System::Drawing::Color::AliceBlue;
    Dock = System::Windows::Forms::DockStyle::Fill;
    bubbles = gcnew System::Collections::Generic::List<Bubble>();
    random = gcnew System::Random();
}
