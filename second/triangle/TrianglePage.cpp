#include "../libraries/libraries.h"

System::Windows::Forms::TabPage^ MainForm::create_triangle()
{
    auto page = gcnew System::Windows::Forms::TabPage(L"Площадь треугольника");
    auto fields = gcnew System::Windows::Forms::TableLayoutPanel();
    fields->Dock = System::Windows::Forms::DockStyle::Top;
    fields->AutoSize = true;
    fields->Padding = System::Windows::Forms::Padding(16);
    fields->ColumnCount = 2;
    fields->RowCount = 4;
    fields->ColumnStyles->Add(gcnew System::Windows::Forms::ColumnStyle(
        System::Windows::Forms::SizeType::AutoSize));
    fields->ColumnStyles->Add(gcnew System::Windows::Forms::ColumnStyle(
        System::Windows::Forms::SizeType::Percent, 100.0f));

    add_triangle_fields(fields);
    page->Controls->Add(fields);
    return page;
}
