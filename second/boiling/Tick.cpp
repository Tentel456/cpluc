#include "../libraries/libraries.h"

void MainForm::tick(System::Object^, System::EventArgs^)
{
    boiling->advance();
}
