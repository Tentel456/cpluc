#include "../libraries/libraries.h"

void MainForm::setup_timer()
{
    timer = gcnew System::Windows::Forms::Timer();
    timer->Interval = 20;
    timer->Tick += gcnew System::EventHandler(this, &MainForm::tick);
}
