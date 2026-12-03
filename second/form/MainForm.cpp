#include "../libraries/libraries.h"

MainForm::MainForm() : paused(false)
{
    setup_window();
    setup_timer();
    setup_tabs();
}
