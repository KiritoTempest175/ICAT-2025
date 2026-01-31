//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit4.h"
#include "Unit3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm4 *Form4;
//---------------------------------------------------------------------------
__fastcall TForm4::TForm4(TComponent* Owner)
	: TForm(Owner)
{
	timer->Enabled = false;
    edit->Text = "";
}

const int second = 86400000;

//---------------------------------------------------------------------------
void __fastcall TForm4::Calendar1Change(TObject *Sender)
{
	Form3->Show();

	this->Hide();
}
//---------------------------------------------------------------------------
void __fastcall TForm4::timerTimer(TObject *Sender)
{
	timer->Enabled = false;

	ShowMessage(edit->Text);
}
//---------------------------------------------------------------------------

void __fastcall TForm4::backbuttonClick(TObject *Sender)
{
	Form3->Show();

	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm4::Image3Click(TObject *Sender)
{
	ShowMessage("Reminder Set");

	TDate date1 = date->Date;

	TTime time1 = time->Time;

	TDateTime datetime = date1 + time1;

	TDateTime rtime = datetime - Now();

	double rsecond = static_cast<double>(rtime) * second;

	timer->Interval = rsecond;

	timer->Enabled = true;
}
//---------------------------------------------------------------------------

void __fastcall TForm4::Image2Click(TObject *Sender)
{
	Form3->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

