#include "../libraries/libraries.h"

bool read_integer(System::Windows::Forms::TextBox^ field, int minimum, int maximum, int% value)
{
    auto input = field->Text->Trim();
    if (input->Length == 0)
    {
        return false;
    }

    for (int index = 0; index < input->Length; ++index)
    {
        if (input[index] < L'0' || input[index] > L'9')
        {
            return false;
        }
    }

    return System::Int32::TryParse(input, value) && value >= minimum && value <= maximum;
}
