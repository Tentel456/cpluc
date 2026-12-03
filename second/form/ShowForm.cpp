#include "../libraries/libraries.h"

void MainForm::OnShown(System::EventArgs^ e)
{
    System::Windows::Forms::Form::OnShown(e);
    change_tab(nullptr, nullptr);
}
