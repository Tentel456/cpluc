#include "../libraries/libraries.h"

void MainForm::open_task(System::Object^, System::EventArgs^)
{
    int number{};
    if (!read_integer(choice, 1, 3, number))
    {
        menu_status->Text = L"Выберите номер задания: 1, 2 или 3.";
        choice->Select();
        choice->SelectAll();
        return;
    }

    tabs->SelectedIndex = number;
}
