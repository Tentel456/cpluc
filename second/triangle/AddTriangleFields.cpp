#include "../libraries/libraries.h"

void MainForm::add_triangle_fields(System::Windows::Forms::TableLayoutPanel^ fields)
{
    auto foundation = gcnew System::Windows::Forms::Label();
    foundation->Text = L"Основание, см";
    foundation->AutoSize = true;
    auto altitude = gcnew System::Windows::Forms::Label();
    altitude->Text = L"Высота, см";
    altitude->AutoSize = true;

    base = gcnew System::Windows::Forms::TextBox();
    height = gcnew System::Windows::Forms::TextBox();
    calculate_button = gcnew System::Windows::Forms::Button();
    calculate_button->Text = L"Рассчитать";
    calculate_button->AutoSize = true;
    calculate_button->Click += gcnew System::EventHandler(this, &MainForm::calculate);
    result = gcnew System::Windows::Forms::Label();
    result->Text = L"Площадь: —";
    result->AutoSize = true;
    base->TextChanged += gcnew System::EventHandler(this, &MainForm::clear_result);
    height->TextChanged += gcnew System::EventHandler(this, &MainForm::clear_result);

    fields->Controls->Add(foundation, 0, 0);
    fields->Controls->Add(base, 1, 0);
    fields->Controls->Add(altitude, 0, 1);
    fields->Controls->Add(height, 1, 1);
    fields->Controls->Add(calculate_button, 1, 2);
    fields->Controls->Add(result, 0, 3);
    fields->SetColumnSpan(result, 2);
}
