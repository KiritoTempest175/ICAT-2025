//---------------------------------------------------------------------------

#ifndef Unit10H
#define Unit10H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
//---------------------------------------------------------------------------
class TForm10 : public TForm
{
__published:	// IDE-managed Components
	TButton *backbutton;
	TStaticText *StaticText1;
	TButton *down;
	TButton *right;
	TButton *left;
	TButton *up;
	void __fastcall backbuttonClick(TObject *Sender);
	void __fastcall upClick(TObject *Sender);
	void __fastcall downClick(TObject *Sender);
	void __fastcall leftClick(TObject *Sender);
	void __fastcall rightClick(TObject *Sender);
	void __fastcall FormPaint(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm10(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm10 *Form10;
//---------------------------------------------------------------------------
#endif
