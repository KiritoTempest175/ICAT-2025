#include <vcl.h>
#pragma hdrstop

#include "Unit24.h"
#include "Unit22.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm24 *Form24;
int Countdowntime;

//---------------------------------------------------------------------------
__fastcall TForm24::TForm24(TComponent* Owner)
	: TForm(Owner)
{

	Memo1->Lines->Text = "WELCOME TO THE FITNESS_TRACKER HIGH_STEPPING EXERCISE.THIS EXERCISE HELP US TO GET WARM UP,IMPROVING OUR CARDIOVASCULAR HEALTH,COORDINATION AND FLEXIBILITY. HIGH STEPPING STRETCHES AND ENGAGES THE HIP FLEXORS AND LOWER BODY MUSCLES.HIGH STEPPING ALSO HELP US WITH FAT LOSS BY INCREASING YOUR CALORIE BURN DURING THE EXERCISE.";
	Timer1->Enabled=false;
}



//---------------------------------------------------------------------------


void __fastcall TForm24::Button1Click(TObject *Sender)
{
// Check if an item is selected in the combo box
	if (timer->ItemIndex != -1) {
        try {
			// Get the selected number from the combo box and set it as the countdown time
			Countdowntime = StrToInt(timer->Items->Strings[timer->ItemIndex]);

			// Update the label with the initial countdown value
			Label2->Caption = IntToStr(Countdowntime) + " seconds remaining";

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

void __fastcall TForm24::Timer1Timer(TObject *Sender)
{
  if (Countdowntime) {     Countdowntime -- ;
							Label2->Caption= IntToStr(Countdowntime) + " seconds remaining";
  }
  else {
          Timer1->Enabled = false;
		   Label2->Caption = "Time up";
  }
}
//---------------------------------------------------------------------------
void __fastcall TForm24::backClick(TObject *Sender)
{
	Form22->Show();
	this->Hide();
}
void __fastcall TForm24::Button2Click(TObject *Sender)
{
    Timer1->Enabled = false;

    // Reset the label to indicate the timer has been stopped
    Label2->Caption = "Timer stopped.";

    // Optionally reset the countdown time to 0
	Countdowntime = 0;
}
//---------------------------------------------------------------------------

