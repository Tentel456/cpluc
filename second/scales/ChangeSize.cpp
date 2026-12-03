#include "../libraries/libraries.h"

void MainForm::change_size(System::Object^, System::EventArgs^)
{
    int width{};
    if (!read_integer(size, 8, 240, width))
    {
        scales_status->Text = L"Введите целое число от 8 до 240. Рисунок сохранён.";
        size->Select();
        size->SelectAll();
        return;
    }

    scales->resize_scales(width);
    scales_status->Text = L"Размер применён.";
}
