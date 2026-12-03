#include "../libraries/libraries.h"

void MainForm::setup_window()
{
    Text = L"Лабораторная работа № 3";
    ClientSize = System::Drawing::Size(760, 480);
    MinimumSize = System::Drawing::Size(500, 320);
    StartPosition = System::Windows::Forms::FormStartPosition::CenterScreen;
}
