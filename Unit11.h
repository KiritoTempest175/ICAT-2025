
#ifndef Unit11H
#define Unit11H

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>

class TForm11 : public TForm
{
__published:
	TMemo *Memo1;
	TImage *Image1;
	TImage *Image2;
	TImage *Image3;
	TImage *Image4;
	TImage *Image5;
	TImage *Image6;
	void __fastcall Image3Click(TObject *Sender);
	void __fastcall Image4Click(TObject *Sender);
	void __fastcall Image5Click(TObject *Sender);
	void __fastcall Image2Click(TObject *Sender);
	void __fastcall Image6Click(TObject *Sender);

private:
public:
	__fastcall TForm11(TComponent* Owner);
	void playGame(AnsiString playerChoice);
};

extern PACKAGE TForm11 *Form11;

#endif
