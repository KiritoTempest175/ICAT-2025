//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit8.h"
#include "Unit9.h"
#include "Unit7.h"
#include "Unit11.h"
#include "Unit12.h"
#include "Unit13.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm8 *Form8;
//---------------------------------------------------------------------------
__fastcall TForm8::TForm8(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm8::Image5Click(TObject *Sender)
{
	Form11->Show();
    this->Hide();
}

void __fastcall TForm8::Image7Click(TObject *Sender)
{
	Form13->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------

void __fastcall TForm8::Image3Click(TObject *Sender)
{
	Form9->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm8::Image6Click(TObject *Sender)
{
	Form12->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm8::Image2Click(TObject *Sender)
{
	Form7->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

