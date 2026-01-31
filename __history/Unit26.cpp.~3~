#include <vcl.h>
#pragma hdrstop

#include "Unit26.h"
#include "Unit22.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm26 *Form26;
int countdowntime = 10 ;
//---------------------------------------------------------------------------
__fastcall TForm26::TForm26(TComponent* Owner)
	: TForm(Owner)
{
   Memo1->Lines->Text = "WELCOME TO THE FITNESS TRACKER SQUATS EXERCISE.IT IS PERFORMED BY HOLDING A POSITION SIMILAR TO PUSH_UPS,BUT INSTEAD OF MOVING,YOU MAINTAIN A STATIC POSITION . IT ENGAGES YOUR CORE MUSCLES & GLUTES TO MAINTAIN STABILITY. ";
   Timer1->Enabled = false ;



}
//---------------------------------------------------------------------------
void __fastcall TForm26::Button1Click(TObject *Sender)
{
// Check if an item is selected in the combo box
	if (timer->ItemIndex != -1) {
        try {
			// Get the selected number from the combo box and set it as the countdown time
			countdowntime = StrToInt(timer->Items->Strings[timer->ItemIndex]);

			// Update the label with the initial countdown value
			Label2->Caption = IntToStr(countdowntime) + " seconds remaining";

			// Enable the timer to start the countdown
			Timer1->Enabled = true;
		} catch (Exception &e) {
			// Handle invalid input (if the selected item is not a number)
			ShowMessage("Please select a valid number from the combo box.");
		}
	} else {
		// Inform the user if no item is selected in the combo box
		ShowMessage("No item selected. Please select a number from the combo box.");
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm26::Timer1Timer(TObject *Sender)
{
	 if (countdowntime) {  countdowntime --;
						Label2->Caption= IntToStr(countdowntime) + " seconds remaining";


	 }
	 else {
             Timer1->Enabled = false;
		   Label2->Caption = "Time up";
     }
}
void __fastcall TForm26::backClick(TObject *Sender)
{
	Form22->Show();
	this->Hide();
}
void __fastcall TForm26::Button2Click(TObject *Sender)
{
    Timer1->Enabled = false;

    // Reset the label to indicate the timer has been stopped
    Label2->Caption = "Timer stopped.";

    // Optionally reset the countdown time to 0
	countdowntime = 0;
}
//---------------------------------------------------------------------------

