#include "../libraries/libraries.h"

void MainForm::setup_tabs()
{
    tabs = gcnew System::Windows::Forms::TabControl();
    tabs->Dock = System::Windows::Forms::DockStyle::Fill;
    tabs->TabPages->Add(create_menu());
    triangle_page = create_triangle();
    scales_page = create_scales();
    boiling_page = create_boiling();
    tabs->TabPages->Add(triangle_page);
    tabs->TabPages->Add(scales_page);
    tabs->TabPages->Add(boiling_page);
    tabs->SelectedIndexChanged += gcnew System::EventHandler(this, &MainForm::change_tab);
    Controls->Add(tabs);
    change_tab(nullptr, nullptr);
}
