//---------------------------------------------------------------------------

#include <vcl.h>
#pragma hdrstop

#include "Unit15.h"
#include "Unit7.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm15 *Form15;

float normal_water = 2.7;
float normal_BP_systolatic = 120;
float normal_BP_diastoloic = 80;
float normal_sugar_max = 100;
float normal_sugar_min = 70;
double normal_steps = 10000;

//---------------------------------------------------------------------------
__fastcall TForm15::TForm15(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm15::backbuttonClick(TObject *Sender)
{
	Form7->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm15::water_by_userChange(TObject *Sender)
{
	float waterin_take = StrToFloatDef(water_by_user->Text, 0);
}
//---------------------------------------------------------------------------

void __fastcall TForm15::BLOOD_PRESSUREChange(TObject *Sender)
{
	float b_p = StrToFloatDef(BLOOD_PRESSURE->Text, 0);
}
//---------------------------------------------------------------------------

void __fastcall TForm15::SUGAR_LEVELChange(TObject *Sender)
{
	float sugar_consume = StrToFloatDef(SUGAR_LEVEL->Text, 0);
}
//---------------------------------------------------------------------------

void __fastcall TForm15::STEPS_BY_USERChange(TObject *Sender)
{
	float steps = StrToFloatDef(STEPS_BY_USER->Text, 0);
}
//---------------------------------------------------------------------------

void __fastcall TForm15::SUBMITClick(TObject *Sender)
{

	Memo1->Clear();

	float waterin_take = StrToFloatDef(water_by_user->Text, 0);
	if (waterin_take < normal_water) {
		Memo1->Lines->Add("Your water intake is too low.");
		Memo1->Lines->Add("Try to drink at least 2.7 liters of water daily.");
	} else {
		Memo1->Lines->Add("Your water intake is good! Keep it up.");
	}


	float b_p = StrToFloatDef(BLOOD_PRESSURE->Text, 0);
	if (b_p > normal_BP_systolatic || b_p < normal_BP_diastoloic) {
		Memo1->Lines->Add("Your blood pressure is out of the normal range.");
		Memo1->Lines->Add("Consult your doctor and maintain a healthy diet.");
	} else {
		Memo1->Lines->Add("Your blood pressure is normal. Great job!");
	}


	float sugar_consume = StrToFloatDef(SUGAR_LEVEL->Text, 0);
	if (sugar_consume > normal_sugar_max || sugar_consume < normal_sugar_min) {
		Memo1->Lines->Add("Your sugar level is out of the normal range.");
		Memo1->Lines->Add("Monitor your sugar intake and consult your doctor if needed.");
	} else {
		Memo1->Lines->Add("Your sugar level is normal. Keep maintaining it!");
	}


	float steps = StrToFloatDef(STEPS_BY_USER->Text, 0);
	if (steps < normal_steps) {
		Memo1->Lines->Add("You didn't achieve your daily steps goal.");
		Memo1->Lines->Add("Try to be more active and aim for 10,000 steps daily.");
	} else {
		Memo1->Lines->Add("Congratulations! You successfully achieved your daily steps goal.");
	}
}
//---------------------------------------------------------------------------


void __fastcall TForm15::water_by_userClick(TObject *Sender)
{
	water_by_user->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm15::BLOOD_PRESSUREClick(TObject *Sender)
{
	BLOOD_PRESSURE->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm15::SUGAR_LEVELClick(TObject *Sender)
{
	SUGAR_LEVEL->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm15::STEPS_BY_USERClick(TObject *Sender)
{
	STEPS_BY_USER->Text = "";
}
//---------------------------------------------------------------------------

void __fastcall TForm15::Button1Click(TObject *Sender)
{
	Memo1->Lines->Add("");
	water_by_user->Text = "";
	BLOOD_PRESSURE->Text = "";
	SUGAR_LEVEL->Text = "";
	STEPS_BY_USER->Text = "";
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");
	Memo1->Lines->Add("");

}
//---------------------------------------------------------------------------

