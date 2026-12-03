#include "../libraries/libraries.h"

void MainForm::calculate(System::Object^, System::EventArgs^)
{
    double width{};
    double altitude{};
    if (!positive(base, width))
    {
        result->Text = L"Основание должно быть конечным числом больше нуля.";
        base->Select();
        base->SelectAll();
        return;
    }

    if (!positive(height, altitude))
    {
        result->Text = L"Высота должна быть конечным числом больше нуля.";
        height->Select();
        height->SelectAll();
        return;
    }

    System::Double answer = area(width, altitude);
    if (!std::isfinite(answer) || answer == 0.0)
    {
        result->Text = L"Площадь вне числового диапазона.";
        return;
    }

    result->Text = L"Площадь: " + answer.ToString(L"G12") + L" см²";
}
