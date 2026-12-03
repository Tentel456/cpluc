#include "../libraries/libraries.h"

bool positive(System::Windows::Forms::TextBox^ field, double% value)
{
    return System::Double::TryParse(
        field->Text->Trim()->Replace(L',', L'.'),
        System::Globalization::NumberStyles::Float,
        System::Globalization::CultureInfo::InvariantCulture,
        value
    ) && value > 0.0 && std::isfinite(value);
}
