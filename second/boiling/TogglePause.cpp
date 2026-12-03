#include "../libraries/libraries.h"

void MainForm::toggle_pause(System::Object^, System::EventArgs^)
{
    paused = !paused;
    pause_button->Text = paused ? L"Продолжить" : L"Пауза";
    update_timer();
}
