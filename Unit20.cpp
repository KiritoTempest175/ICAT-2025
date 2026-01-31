//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit20.h"
#include "Unit2.h"
#include "Unit21.h"
#include "Unit28.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm20 *Form20;
//---------------------------------------------------------------------------
__fastcall TForm20::TForm20(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Image4Click(TObject *Sender)
{
	Form21->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Image2Click(TObject *Sender)
{
	Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm20::Image3Click(TObject *Sender)
{
	Form28->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

