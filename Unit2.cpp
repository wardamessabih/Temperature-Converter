//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit2.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------

__fastcall TForm2::TForm2(TComponent* Owner)
    : TForm(Owner)
{
    // تعبئة القوائم المنسدلة بوحدات الحرارة
    ComboForm->Items->Add("Celsius");
    ComboForm->Items->Add("Fahrenheit");
    ComboForm->Items->Add("Kelvin");

    ComboTo->Items->Add("Celsius");
    ComboTo->Items->Add("Fahrenheit");
    ComboTo->Items->Add("Kelvin");

    // تعيين القيم الافتراضية
    ComboForm->ItemIndex = 0; // Celsius
    ComboTo->ItemIndex = 1;   // Fahrenheit
}
//---------------------------------------------------------------------------

// زر التحويل (Convert)
void __fastcall TForm2::BtnCovertClick(TObject *Sender)
{
    try {
        // قراءة القيمة من خانة الإدخال
        double input = StrToFloat(EditInput->Text);

        // قراءة الوحدات من القوائم المنسدلة
        String from = ComboForm->Text;
        String to = ComboTo->Text;

        double result = 0.0;
        double celsius = 0.0;

        // 🧩 تحويل أولاً إلى Celsius
        if (from == "Celsius")
            celsius = input;
        else if (from == "Fahrenheit")
            celsius = (input - 32.0) * 5.0 / 9.0;
        else if (from == "Kelvin")
            celsius = input - 273.15;

        // 🧮 ثم من Celsius إلى الوحدة المطلوبة
        if (to == "Celsius")
            result = celsius;
        else if (to == "Fahrenheit")
            result = (celsius * 9.0 / 5.0) + 32.0;
        else if (to == "Kelvin")
            result = celsius + 273.15;

        // 🖥️ عرض النتيجة في التسمية Label1Resulta
        Label1Resulta->Caption = "Result: " + FloatToStrF(result, ffFixed, 8, 2);
    }
    catch (...) {
        ShowMessage(L"⚠️ Please enter a valid numeric value!");
    }
}
//---------------------------------------------------------------------------

// زر المسح (Clear)
void __fastcall TForm2::BtnClearClick(TObject *Sender)
{
    EditInput->Text = "";
    Label1Resulta->Caption = "";
    ComboForm->ItemIndex = 0;
    ComboTo->ItemIndex = 1;
}
//---------------------------------------------------------------------------

// زر الخروج (Exit)
void __fastcall TForm2::BtnExitClick(TObject *Sender)
{
    Close();
}
//---------------------------------------------------------------------------



