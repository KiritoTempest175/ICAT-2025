#include <vcl.h>
#pragma hdrstop

#include "Unit23.h"
#include "Unit22.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm23 *Form23;
int CountdownTime;

//---------------------------------------------------------------------------
__fastcall TForm23::TForm23(TComponent* Owner)
	: TForm(Owner)
{
   Memo1->Lines->Text = "WELCOME TO THE FITNESS TRACKER PUSH_UPS EXERCISE . IT IMPROVE OUR HEART HEALTH AND ALSO OUR BONE HEALTH. BY DOING THIS EXERCISE BUILT MUSCLES IN OUR CHEST,ARMS AND SHOULDERS. PUSH_UPS HELP US TO IMPROVE OUR BALANCE AND FLEXIBILITY.IT CAN IMPROVE OUR PERFORMACE IN SPORTS AND ATHLETIC ACTIVITIES.IT CAN ALSO BURN CALORIES.IT CAN ALSO BUILD OUR CORE STABILITY.";

	  Timer1->Enabled =false;

}
//---------------------------------------------------------------------------
void __fastcall TForm23::Button1Click(TObject *Sender)
{
// Check if an item is selected in the combo box
	if (timer->ItemIndex != -1) {
        try {
			// Get the selected number from the combo box and set it as the countdown time
			CountdownTime = StrToInt(timer->Items->Strings[timer->ItemIndex]);

			// Update the label with the initial countdown value
			Label2->Caption = IntToStr(CountdownTime) + " seconds remaining";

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

void __fastcall TForm23::Timer1Timer(TObject *Sender)
{
   if (CountdownTime>0) {  CountdownTime--;
						   Label2->Caption= IntToStr(CountdownTime) + " seconds remaining";



   }
   else {
		   Timer1->Enabled = false;
		   Label2->Caption = "Time up";

   }
}
//---------------------------------------------------------------------------
void __fastcall TForm23::backClick(TObject *Sender)
{
	Form22->Show();
	this->Hide();
}
void __fastcall TForm23::Button2Click(TObject *Sender)
{
    Timer1->Enabled = false;

    // Reset the label to indicate the timer has been stopped
    Label2->Caption = "Timer stopped.";

    // Optionally reset the countdown time to 0
	CountdownTime = 0;
}
//---------------------------------------------------------------------------

