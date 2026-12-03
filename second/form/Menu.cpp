#include "../libraries/libraries.h"

System::Windows::Forms::TabPage^ MainForm::create_menu()
{
    auto page = gcnew System::Windows::Forms::TabPage(L"Меню");
    auto panel = gcnew System::Windows::Forms::FlowLayoutPanel();
    panel->Dock = System::Windows::Forms::DockStyle::Fill;
    panel->FlowDirection = System::Windows::Forms::FlowDirection::TopDown;
    panel->WrapContents = false;
    panel->Padding = System::Windows::Forms::Padding(16);

    auto options = gcnew System::Windows::Forms::Label();
    options->AutoSize = true;
    options->Text = L"1. Площадь треугольника\r\n2. Рыбья чешуя\r\n3. Кипение\r\n\r\nEsc — вернуться в меню из задания.";
    menu_status = gcnew System::Windows::Forms::Label();
    menu_status->AutoSize = true;
    choice = gcnew System::Windows::Forms::TextBox();
    open_button = gcnew System::Windows::Forms::Button();
    open_button->Text = L"Открыть";
    open_button->AutoSize = true;
    open_button->Click += gcnew System::EventHandler(this, &MainForm::open_task);

    panel->Controls->Add(options);
    panel->Controls->Add(menu_status);
    panel->Controls->Add(choice);
    panel->Controls->Add(open_button);
    page->Controls->Add(panel);
    return page;
}
