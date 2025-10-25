//---------------------------------------------------------------------------

#ifndef Unit2H
#define Unit2H
//---------------------------------------------------------------------------

#include <Classes.hpp>
#include <Controls.hpp>
#include <StdCtrls.hpp>
#include <Forms.hpp>

//---------------------------------------------------------------------------
class TForm2 : public TForm
{
__published:    // IDE-managed Components
	TEdit *EditInput;
    TComboBox *ComboForm;
    TComboBox *ComboTo;
    TButton *BtnCovert;
    TButton *BtnClear;
    TButton *BtnExit;
    TLabel *Label1Resulta;
    TLabel *LabelTitle;

    void __fastcall BtnCovertClick(TObject *Sender);
    void __fastcall BtnClearClick(TObject *Sender);
    void __fastcall BtnExitClick(TObject *Sender);

public:
    __fastcall TForm2(TComponent* Owner);
};

//---------------------------------------------------------------------------
extern PACKAGE TForm2 *Form2;
//---------------------------------------------------------------------------

#endif

