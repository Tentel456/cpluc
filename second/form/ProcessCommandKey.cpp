#include "../libraries/libraries.h"

bool MainForm::ProcessCmdKey(System::Windows::Forms::Message% message,
                             System::Windows::Forms::Keys key)
{
    if (key == System::Windows::Forms::Keys::Escape && tabs != nullptr && tabs->SelectedIndex > 0)
    {
        tabs->SelectedIndex = 0;
        return true;
    }

    return System::Windows::Forms::Form::ProcessCmdKey(message, key);
}
