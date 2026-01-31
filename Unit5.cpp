//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit5.h"
#include "Unit3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm5 *Form5;
//---------------------------------------------------------------------------
__fastcall TForm5::TForm5(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm5::Image2Click(TObject *Sender)
{
	Form3->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm5::Image3Click(TObject *Sender)
{
	edit->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm5::Image4Click(TObject *Sender)
{
	String text = edit->Text;

	list->Items->Add(text);

	edit->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm5::Image5Click(TObject *Sender)
{
    	int index = list->ItemIndex;

	if (index != -1)
	{
		list->Items->Delete(index);
	}
	else
	{
		ShowMessage("Please select an item to delete.");
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm5::editLeftButtonClick(TObject *Sender)
{
    edit->Text = "";
}
//---------------------------------------------------------------------------

