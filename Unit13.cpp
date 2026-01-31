#include <vcl.h>
#pragma hdrstop

#include "Unit13.h"
#include "Unit8.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm13 *Form13;
int score = 0;
//---------------------------------------------------------------------------
__fastcall TForm13::TForm13(TComponent* Owner)
	: TForm(Owner)
{
	Randomize();
	Label1->Caption = "Score: 0";
}
//---------------------------------------------------------------------------
void __fastcall TForm13::backbuttonClick(TObject *Sender)
{
	Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm13::Button1Click(TObject *Sender)
{
	score++;
	int maxX = Random(std::max(0, ClientWidth - Button1->Width));
	int maxY = Random(std::max(0, ClientHeight - Button1->Height));

	Button1->Left = maxX;
	Button1->Top = maxY;

	Label1->Caption = "Score: " + IntToStr(score);
}

