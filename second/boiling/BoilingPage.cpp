#include "../libraries/libraries.h"

System::Windows::Forms::TabPage^ MainForm::create_boiling()
{
    auto page = gcnew System::Windows::Forms::TabPage(L"Кипение");
    auto settings = gcnew System::Windows::Forms::FlowLayoutPanel();
    settings->Dock = System::Windows::Forms::DockStyle::Top;
    settings->AutoSize = true;
    pause_button = gcnew System::Windows::Forms::Button();
    pause_button->AutoSize = true;
    pause_button->Text = L"Пауза";
    pause_button->Click += gcnew System::EventHandler(this, &MainForm::toggle_pause);
    auto reset_button = gcnew System::Windows::Forms::Button();
    reset_button->AutoSize = true;
    reset_button->Text = L"Сбросить";
    reset_button->Click += gcnew System::EventHandler(this, &MainForm::reset_boiling);
    settings->Controls->Add(pause_button);
    settings->Controls->Add(reset_button);

    boiling = gcnew BoilingCanvas();
    page->Controls->Add(boiling);
    page->Controls->Add(settings);
    return page;
}
