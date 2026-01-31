//---------------------------------------------------------------------------

#ifndef Unit15H
#define Unit15H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>
//---------------------------------------------------------------------------
class TForm15 : public TForm
{
__published:	// IDE-managed Components
    TEdit *water_by_user;
	TEdit *BLOOD_PRESSURE;
	TEdit *SUGAR_LEVEL;
	TEdit *STEPS_BY_USER;
	TMemo *Memo1;
	TImage *Image1;
	TImage *SUBMIT;
	TImage *Button1;
	TImage *backbutton;
	TImage *Image2;
	void __fastcall backbuttonClick(TObject *Sender);
	void __fastcall water_by_userChange(TObject *Sender);
	void __fastcall BLOOD_PRESSUREChange(TObject *Sender);
	void __fastcall SUGAR_LEVELChange(TObject *Sender);
	void __fastcall STEPS_BY_USERChange(TObject *Sender);
	void __fastcall SUBMITClick(TObject *Sender);
	void __fastcall water_by_userClick(TObject *Sender);
	void __fastcall BLOOD_PRESSUREClick(TObject *Sender);
	void __fastcall SUGAR_LEVELClick(TObject *Sender);
	void __fastcall STEPS_BY_USERClick(TObject *Sender);
	void __fastcall Button1Click(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm15(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm15 *Form15;
//---------------------------------------------------------------------------
#endif
