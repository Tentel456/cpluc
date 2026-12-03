#include "../libraries/libraries.h"

void MainForm::change_tab(System::Object^, System::EventArgs^)
{
    AcceptButton = nullptr;
    update_timer();

    if (tabs->SelectedIndex == 0)
    {
        AcceptButton = open_button;
        menu_status->Text = L"Введите номер от 1 до 3 и нажмите Enter.";
        choice->Select();
        choice->SelectAll();
    }
    else if (tabs->SelectedTab == triangle_page)
    {
        AcceptButton = calculate_button;
        base->Select();
    }
    else if (tabs->SelectedTab == scales_page)
    {
        AcceptButton = size_button;
        size->Select();
        size->SelectAll();
    }
    else if (tabs->SelectedTab == boiling_page)
    {
        pause_button->Select();
    }
}
