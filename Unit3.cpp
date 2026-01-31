//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit3.h"
#include "Unit2.h"
#include "Unit4.h"
#include "Unit5.h"
#include "Unit14.h"
#include "Unit19.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm3 *Form3;
//---------------------------------------------------------------------------
__fastcall TForm3::TForm3(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm3::backbuttonClick(TObject *Sender)
{
	Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::reminderClick(TObject *Sender)
{
	Form4->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::listClick(TObject *Sender)
{
	Form5->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::trackerClick(TObject *Sender)
{
	Form14->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::alarmClick(TObject *Sender)
{
	Form19->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Image2Click(TObject *Sender)
{
	Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Image3Click(TObject *Sender)
{
	Form4->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Image4Click(TObject *Sender)
{
	Form5->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Image5Click(TObject *Sender)
{
	Form19->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm3::Image6Click(TObject *Sender)
{
	Form14->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

