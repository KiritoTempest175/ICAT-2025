#include <vcl.h>
#pragma hdrstop

#include "Unit27.h"
#include "Unit22.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm27 *Form27;
int Timedown = 10 ;

//---------------------------------------------------------------------------
__fastcall TForm27::TForm27(TComponent* Owner)
	: TForm(Owner)
{
	  Memo1->Lines->Text = "WELCOME TO THE FITNESS TRACKER CHIN_UPS EXERCISE.CHIN_UPS IS BASICALLY UPPER BODY EXERCISE THAT PRIMARY TARGETS ON ARMS & BACKS. AS YOU HOLDS ON TO THE BAR, CHIN_UPS ALSO IMPROVE YOUR GRIP OVER-TIME.THE PULLING MOTION OF CHIN_UPS HELPS IMPROVES THE HEALTH OF SHOULDERS JOINT BY INCREASING THE RANGE OF  MOTION.  " ;
	  Timer1->Enabled = false ;

}
//---------------------------------------------------------------------------
void __fastcall TForm27::Button1Click(TObject *Sender)
{
// Check if an item is selected in the combo box
	if (timer->ItemIndex != -1) {
        try {
			// Get the selected number from the combo box and set it as the countdown time
			Timedown = StrToInt(timer->Items->Strings[timer->ItemIndex]);

			// Update the label with the initial countdown value
			Label2->Caption = IntToStr(Timedown) + " seconds remaining";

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
void __fastcall TForm27::Timer1Timer(TObject *Sender)
{
   if (Timedown) {  Timedown -- ;
					 Label2->Caption= IntToStr(Timedown) + " seconds remaining";
   }    else{
			  Timer1 -> Enabled = false;
               Label2->Caption = "Time up";
   }



}
//---------------------------------------------------------------------------
void __fastcall TForm27::backClick(TObject *Sender)
{
	Form22->Show();
	this->Hide();
}
void __fastcall TForm27::Button2Click(TObject *Sender)
{
    Timer1->Enabled = false;

    // Reset the label to indicate the timer has been stopped
    Label2->Caption = "Timer stopped.";

    // Optionally reset the countdown time to 0
	Timedown = 0;
}
//---------------------------------------------------------------------------

