//---------------------------------------------------------------------------

#include <vcl.h>
#include <ShellAPI.h>
#pragma hdrstop

#include "Unit2.h"
#include "Unit1.h"
#include "Unit3.h"
#include "Unit6.h"
#include "Unit7.h"
#include "Unit16.h"
#include "Unit20.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm2 *Form2;
//---------------------------------------------------------------------------

__fastcall TForm2::TForm2(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
//---------------------------------------------------------------------------

void __fastcall TForm2::Image2Click(TObject *Sender)
{
	Form1->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image3Click(TObject *Sender)
{
	Form3->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image4Click(TObject *Sender)
{
	String psCommand = L"-NoExit -Command \"ollama run llama3.1\"";

	ShellExecute(
		NULL,
		L"open",
		L"powershell.exe",
		psCommand.c_str(),
		NULL,
		SW_SHOW
	);
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image5Click(TObject *Sender)
{
	Form7->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image6Click(TObject *Sender)
{
	Form16->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm2::Image7Click(TObject *Sender)
{
	Form20->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

