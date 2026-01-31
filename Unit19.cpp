//---------------------------------------------------------------------------

#include <vcl.h>
#include <Dialogs.hpp>
#include <System.SysUtils.hpp>
#include <Mmsystem.h>
#pragma hdrstop

#include "Unit19.h"
#include "Unit3.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm19 *Form19;
//---------------------------------------------------------------------------

String ringtonePath = "";
int snoozeDuration = 1;

__fastcall TForm19::TForm19(TComponent* Owner)
    : TForm(Owner)
{
}
//---------------------------------------------------------------------------
void __fastcall TForm19::backbuttonClick(TObject *Sender)
{
    Form3->Show();
    this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm19::ringClick(TObject *Sender)
{
	TOpenDialog *OpenDialog = new TOpenDialog(this);
	OpenDialog->Filter = "Audio Files (*.wav)|*.wav|All Files (*.*)|*.*";
	if (OpenDialog->Execute()) {
		ringtonePath = OpenDialog->FileName;
		ShowMessage("Ringtone selected: " + ringtonePath);
	}
	delete OpenDialog;
}

void __fastcall TForm19::setClick(TObject *Sender)
{
    String days = "";
    if (CheckBox1->Checked) days += "Monday ";
    if (CheckBox2->Checked) days += "Tuesday ";
    if (CheckBox3->Checked) days += "Wednesday ";
    if (CheckBox4->Checked) days += "Thursday ";
    if (CheckBox5->Checked) days += "Friday ";
    if (CheckBox6->Checked) days += "Saturday ";
    if (CheckBox7->Checked) days += "Sunday ";

    TDateTime alarmDate = DatePicker1->Date;
    TTime alarmTime = TimePicker1->Time;

    Memo1->Lines->Add("Alarm set for: ");
    Memo1->Lines->Add("Days: " + days);
    Memo1->Lines->Add("Date: " + alarmDate.DateString());
    Memo1->Lines->Add("Time: " + alarmTime.FormatString("hh:nn AMPM"));
    Memo1->Lines->Add("Ringtone: " + (ringtonePath.IsEmpty() ? "Default" : ringtonePath));

    Timer1->Enabled = true;

    ShowMessage("Alarm has been set!");
}


void __fastcall TForm19::clearClick(TObject *Sender)
{
	Memo1->Clear();
	Timer1->Enabled = false;
    ShowMessage("Alarm details cleared.");
}
//---------------------------------------------------------------------------

void __fastcall TForm19::Timer1Timer(TObject *Sender)
{
    TDateTime currentDate = Now();
    TDateTime currentTime = currentDate.CurrentTime();

	bool isDayMatched = false;
    if ((DayOfWeek(currentDate) == 1 && CheckBox7->Checked) ||
        (DayOfWeek(currentDate) == 2 && CheckBox1->Checked) ||
        (DayOfWeek(currentDate) == 3 && CheckBox2->Checked) ||
        (DayOfWeek(currentDate) == 4 && CheckBox3->Checked) ||
        (DayOfWeek(currentDate) == 5 && CheckBox4->Checked) ||
        (DayOfWeek(currentDate) == 6 && CheckBox5->Checked) ||
        (DayOfWeek(currentDate) == 7 && CheckBox6->Checked)) {
        isDayMatched = true;
    }

    if (isDayMatched && currentTime.FormatString("hh:nn AMPM") == TimePicker1->Time.FormatString("hh:nn AMPM")) {
		Timer1->Enabled = false;

        if (!ringtonePath.IsEmpty()) {
			MediaPlayer1->FileName = ringtonePath;
			MediaPlayer1->Open();
			MediaPlayer1->Play();
		} else {
            PlaySound(TEXT("SystemAsterisk"), NULL, SND_ALIAS | SND_ASYNC);
        }

        ShowMessage("Alarm is ringing! Snooze for " + ComboBox1->Text + " or stop.");
    }
}



//---------------------------------------------------------------------------
void __fastcall TForm19::stopClick(TObject *Sender)
{
	Timer1->Enabled = false;

    if (MediaPlayer1->Mode == mpPlaying) {
        MediaPlayer1->Stop();
    }

    ShowMessage("Alarm has been stopped!");

	Memo1->Lines->Clear();

    ringtonePath = "";
}

//---------------------------------------------------------------------------
void __fastcall TForm19::snoozeClick(TObject *Sender)
{
	int snoozeMinutes = StrToIntDef(ComboBox1->Text, 1);
	TDateTime snoozeTime = Now() + (snoozeMinutes / 1440.0);

    TimePicker1->Time = snoozeTime.CurrentTime();

    ShowMessage("Alarm snoozed for " + IntToStr(snoozeMinutes) + " minutes!");

    Timer1->Enabled = true;
}

//---------------------------------------------------------------------------
