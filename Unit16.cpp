//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit16.h"
#include "Unit2.h"
#include "Unit17.h"
#include "Unit18.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm16 *Form16;
//---------------------------------------------------------------------------
__fastcall TForm16::TForm16(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm16::backbuttonClick(TObject *Sender)
{
	Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm16::studyClick(TObject *Sender)
{
	Form17->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm16::noteClick(TObject *Sender)
{
	Form18->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

