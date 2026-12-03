#pragma once

// Standard libraries
#include <cmath>

// Input
bool positive(System::Windows::Forms::TextBox^ field, double% value);
bool read_integer(System::Windows::Forms::TextBox^ field, int minimum, int maximum, int% value);

// Triangle
double area(double base, double height);

// Bubble model
value struct Bubble
{
    float x;
    float y;
    float radius;
};

bool touch(Bubble first, Bubble second);
Bubble combine(Bubble first, Bubble second);

// Fish scales drawing panel
ref class ScaleCanvas sealed : System::Windows::Forms::Panel
{
public:
    ScaleCanvas();
    void resize_scales(int width);

protected:
    virtual void OnPaint(System::Windows::Forms::PaintEventArgs^ e) override;

private:
    int diameter;
};

// Boiling animation panel
ref class BoilingCanvas sealed : System::Windows::Forms::Panel
{
public:
    BoilingCanvas();
    void advance();
    void reset();

protected:
    virtual void OnPaint(System::Windows::Forms::PaintEventArgs^ e) override;

private:
    // Vessel dimensions
    literal float vessel_width = 480.0f;
    literal float surface = 42.0f;
    literal float bottom = 270.0f;

    // Animation state
    System::Collections::Generic::List<Bubble>^ bubbles;
    System::Random^ random;
    int delay;

    // Bubble movement and lifetime
    void move();
    void spawn();
    static void constrain(Bubble% bubble);
    void pop();
    bool merge();

    // Vessel drawing
    void draw_water(System::Drawing::Graphics^ graphics);
    void draw_bubbles(System::Drawing::Graphics^ graphics);
    void draw_walls(System::Drawing::Graphics^ graphics);
};

// Main window and task controls
ref class MainForm sealed : System::Windows::Forms::Form
{
public:
    MainForm();

protected:
    ~MainForm();
    virtual void OnShown(System::EventArgs^ e) override;
    virtual bool ProcessCmdKey(System::Windows::Forms::Message% message,
                               System::Windows::Forms::Keys key) override;

private:
    System::Windows::Forms::TextBox^ base;
    System::Windows::Forms::TextBox^ height;
    System::Windows::Forms::Label^ result;
    ScaleCanvas^ scales;
    System::Windows::Forms::TextBox^ size;
    System::Windows::Forms::Label^ scales_status;
    System::Windows::Forms::TextBox^ choice;
    System::Windows::Forms::Label^ menu_status;
    System::Windows::Forms::Button^ open_button;
    System::Windows::Forms::Button^ calculate_button;
    System::Windows::Forms::Button^ size_button;
    System::Windows::Forms::Button^ pause_button;
    System::Windows::Forms::TabControl^ tabs;
    System::Windows::Forms::TabPage^ triangle_page;
    System::Windows::Forms::TabPage^ scales_page;
    System::Windows::Forms::TabPage^ boiling_page;
    BoilingCanvas^ boiling;
    System::Windows::Forms::Timer^ timer;
    bool paused;

    // Window and tabs
    void setup_window();
    void setup_tabs();
    void change_tab(System::Object^ sender, System::EventArgs^ e);

    // Task menu
    System::Windows::Forms::TabPage^ create_menu();
    void open_task(System::Object^ sender, System::EventArgs^ e);

    // Triangle task
    System::Windows::Forms::TabPage^ create_triangle();
    void add_triangle_fields(System::Windows::Forms::TableLayoutPanel^ fields);
    void calculate(System::Object^ sender, System::EventArgs^ e);
    void clear_result(System::Object^ sender, System::EventArgs^ e);

    // Fish scales task
    System::Windows::Forms::TabPage^ create_scales();
    void change_size(System::Object^ sender, System::EventArgs^ e);

    // Boiling task and timer
    System::Windows::Forms::TabPage^ create_boiling();
    void setup_timer();
    void update_timer();
    void tick(System::Object^ sender, System::EventArgs^ e);
    void toggle_pause(System::Object^ sender, System::EventArgs^ e);
    void reset_boiling(System::Object^ sender, System::EventArgs^ e);
};
