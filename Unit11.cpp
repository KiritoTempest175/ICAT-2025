#include <vcl.h>
#include <cstdlib>
#include <ctime>
#pragma hdrstop

#include "Unit11.h"
#include "Unit8.h"
#pragma package(smart_init)
#pragma resource "*.dfm"

TForm11 *Form11;

__fastcall TForm11::TForm11(TComponent* Owner)
	: TForm(Owner)
{
	srand(time(0));
}
void TForm11::playGame(AnsiString playerChoice)
{
	AnsiString computerChoice;
	int randomChoice = rand() % 3;
	switch(randomChoice) {
        case 0: computerChoice = "Rock"; break;
        case 1: computerChoice = "Paper"; break;
		case 2: computerChoice = "Scissors"; break;
	}

	Memo1->Lines->Clear();
	Memo1->Lines->Add("Computer chooses:");

	if (computerChoice == "Rock") {
		Memo1->Lines->Add("    _______ ");
		Memo1->Lines->Add("---'   ____)");
		Memo1->Lines->Add("      (_____)");
		Memo1->Lines->Add("      (_____)");
		Memo1->Lines->Add("      (____)");
		Memo1->Lines->Add("---.__(___)");
	}
	else if (computerChoice == "Paper") {
		Memo1->Lines->Add("     _______");
		Memo1->Lines->Add("---'    ____)____");
		Memo1->Lines->Add("           ______)");
		Memo1->Lines->Add("          _______)");
		Memo1->Lines->Add("         _______)");
		Memo1->Lines->Add("---.__________)");
	}
	else if (computerChoice == "Scissors") {
		Memo1->Lines->Add("    _______");
		Memo1->Lines->Add("---'   ____)____");
		Memo1->Lines->Add("          ______)");
		Memo1->Lines->Add("       __________)");
		Memo1->Lines->Add("      (____)");
		Memo1->Lines->Add("---.__(___)");
	}

	if (playerChoice == computerChoice)
	{
		Memo1->Lines->Add("Its a Tie");
	}
	else if ((playerChoice == "Rock" && computerChoice == "Scissors") ||
               (playerChoice == "Paper" && computerChoice == "Rock") ||
			   (playerChoice == "Scissors" && computerChoice == "Paper"))
	{
		Memo1->Lines->Add("You Won");
	}
	else
	{
		Memo1->Lines->Add("You Lose");
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Image3Click(TObject *Sender)
{
	playGame("Rock");
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Image4Click(TObject *Sender)
{
	playGame("Paper");
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Image5Click(TObject *Sender)
{
	playGame("Scissors");
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Image2Click(TObject *Sender)
{
	Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm11::Image6Click(TObject *Sender)
{
	Memo1->Lines->Clear();
	ShowMessage("Game has been reset!");
}
//---------------------------------------------------------------------------

