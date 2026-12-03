#include "../libraries/libraries.h"

System::Windows::Forms::TabPage^ MainForm::create_scales()
{
    auto page = gcnew System::Windows::Forms::TabPage(L"Рыбья чешуя");
    auto settings = gcnew System::Windows::Forms::FlowLayoutPanel();
    settings->Dock = System::Windows::Forms::DockStyle::Top;
    settings->AutoSize = true;
    settings->Padding = System::Windows::Forms::Padding(8);

    auto label = gcnew System::Windows::Forms::Label();
    label->Text = L"Ширина чешуйки (8–240 пикселей)";
    label->AutoSize = true;
    size = gcnew System::Windows::Forms::TextBox();
    size->Text = L"40";
    size_button = gcnew System::Windows::Forms::Button();
    size_button->Text = L"Применить";
    size_button->AutoSize = true;
    size_button->Click += gcnew System::EventHandler(this, &MainForm::change_size);
    scales_status = gcnew System::Windows::Forms::Label();
    scales_status->AutoSize = true;

    settings->Controls->Add(label);
    settings->Controls->Add(size);
    settings->Controls->Add(size_button);
    settings->SetFlowBreak(size_button, true);
    settings->Controls->Add(scales_status);
    scales = gcnew ScaleCanvas();
    page->Controls->Add(scales);
    page->Controls->Add(settings);
    return page;
}
