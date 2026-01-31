//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit14.h"
#include "Unit3.h"
//---------------------------------------------------------------------------

#pragma package(smart_init)
#pragma resource "*.dfm"
TForm14 *Form14;

//---------------------------------------------------------------------------

__fastcall TForm14::TForm14(TComponent* Owner)
	: TForm(Owner)
{
	totalIncome = 0;
	totalExpense = 0;
	balance = 0;
	Balance->Caption = "0";
}

//---------------------------------------------------------------------------

void __fastcall TForm14::Add_IncomeClick(TObject *Sender)
{
	double income = 0;


	if (Income->Text.Trim().IsEmpty() || !TryStrToFloat(Income->Text, income) || income <= 0) {
		ShowMessage("Please enter a valid positive income amount.");
		return;
	}


	totalIncome += income;
	balance += income;


	Balance->Caption = FloatToStr(balance);
	ListBox1->Items->Add("Income: +" + FloatToStr(income));


	Income->Text = "";
}

//---------------------------------------------------------------------------

void __fastcall TForm14::Add_ExpenseClick(TObject *Sender)
{
	double expense = 0;


	if (Expense->Text.Trim().IsEmpty() || !TryStrToFloat(Expense->Text, expense) || expense <= 0) {
		ShowMessage("Please enter a valid positive expense amount.");
		return;
	}


	if (expense > balance) {
		ShowMessage("Expense exceeds the current balance.");
		return;
	}


	totalExpense += expense;
	balance -= expense;


	ListBox1->Items->Add("Expense: -" + FloatToStr(expense));
	Balance->Caption = FloatToStr(balance);


	Expense->Text = "";
}

//---------------------------------------------------------------------------

void __fastcall TForm14::Save_DataClick(TObject *Sender)
{
	if (SaveDialog1->Execute()) {
		TStringList *data = new TStringList();
		try {

			data->Add(FloatToStr(totalIncome));
			data->Add(FloatToStr(totalExpense));
			data->Add(FloatToStr(balance));
			data->AddStrings(ListBox1->Items);
			data->SaveToFile(SaveDialog1->FileName);

			ShowMessage("Data saved successfully.");
		} catch (...) {
			ShowMessage("Failed to save data.");
		}
		delete data;
	}
}


//---------------------------------------------------------------------------

void __fastcall TForm14::Load_DataClick(TObject *Sender)
{
	if (OpenDialog1->Execute()) {
		TStringList *data = new TStringList();
		try {

			data->LoadFromFile(OpenDialog1->FileName);

			if (data->Count >= 3) {
				totalIncome = StrToFloat(data->Strings[0]);
				totalExpense = StrToFloat(data->Strings[1]);
				balance = StrToFloat(data->Strings[2]);


				Balance->Caption = FloatToStr(balance);
				ListBox1->Items->Clear();
				for (int i = 3; i < data->Count; i++) {
					ListBox1->Items->Add(data->Strings[i]);
				}

				ShowMessage("Data loaded successfully.");
			} else {
				ShowMessage("Invalid file format.");
			}
		} catch (...) {
			ShowMessage("Failed to load data.");
		}
		delete data;
	}
}


//---------------------------------------------------------------------------

void __fastcall TForm14::backbuttonClick(TObject *Sender)
{

	if (!Form3) {
		Form3 = new TForm3(Application);
	}
	Form3->Show();
	this->Hide();
}

//---------------------------------------------------------------------------

