//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit7.h"
#include "Unit2.h"
#include "Unit8.h"
#include "Unit15.h"
#include "Unit22.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm7 *Form7;
//---------------------------------------------------------------------------
__fastcall TForm7::TForm7(TComponent* Owner)
	: TForm(Owner)
{
}
void __fastcall TForm7::Image5Click(TObject *Sender)
{
	Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm7::Image3Click(TObject *Sender)
{
	Form15->Show();
	this->Hide();
}
//---------------------------------------------------------------------------


void __fastcall TForm7::Image2Click(TObject *Sender)
{
	Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm7::Image4Click(TObject *Sender)
{
	Form22->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

