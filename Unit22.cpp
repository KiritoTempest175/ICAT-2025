#include <vcl.h>
#pragma hdrstop

#include "Unit22.h"
#include "Unit7.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm22 *Form22;

//---------------------------------------------------------------------------
__fastcall TForm22::TForm22(TComponent* Owner)
    : TForm(Owner)
{
    Memo1->Lines->Text = "Pick an exercise to learn more and start a timer.";
    Timer1->Enabled = false;
}
//---------------------------------------------------------------------------
void __fastcall TForm22::StartClick(TObject *Sender)
{
    if (ComboBox1->ItemIndex != -1 && ComboBox2->ItemIndex != -1) {
        try {
            CountdownTime = StrToInt(ComboBox2->Items->Strings[ComboBox2->ItemIndex]);
            Label2->Caption = IntToStr(CountdownTime) + " seconds remaining";
            Timer1->Enabled = true;

            switch (ComboBox1->ItemIndex) {
                case 0:
                    Memo1->Lines->Text = "Push-Ups: Improves heart and bone health, builds chest, arm, and shoulder muscles.";
                    break;
                case 1:
                    Memo1->Lines->Text = "High Stepping: Enhances cardiovascular health, coordination, and flexibility.";
                    break;
                case 2:
                    Memo1->Lines->Text = "Plank: Targets core muscles, promotes fat burning, and improves posture.";
                    break;
                case 3:
                    Memo1->Lines->Text = "Squats: Engages core and glutes for improved stability and strength.";
                    break;
                case 4:
                    Memo1->Lines->Text = "Chin-Ups: Builds upper body strength and improves grip and shoulder health.";
                    break;
            }
        } catch (Exception &e) {
            ShowMessage("Please select a valid number from the timer combo box.");
        }
    } else {
        ShowMessage("Please select both an exercise and a timer value.");
    }
}
//---------------------------------------------------------------------------
void __fastcall TForm22::Timer1Timer(TObject *Sender)
{
    if (CountdownTime > 0) {
        CountdownTime--;
        Label2->Caption = IntToStr(CountdownTime) + " seconds remaining";
    } else {
        Timer1->Enabled = false;
        Label2->Caption = "Time up";
    }
}
//---------------------------------------------------------------------------
void __fastcall TForm22::StopClick(TObject *Sender)
{
    Timer1->Enabled = false;
    Label2->Caption = "Timer stopped.";
    CountdownTime = 0;
}
//---------------------------------------------------------------------------
void __fastcall TForm22::Button1Click(TObject *Sender)
{
	Form7->Show();
	this->Hide();
}

