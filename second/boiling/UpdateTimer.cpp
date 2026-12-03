#include "../libraries/libraries.h"

void MainForm::update_timer()
{
    timer->Enabled = tabs->SelectedTab == boiling_page && !paused;
}
