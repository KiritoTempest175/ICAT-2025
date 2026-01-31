//---------------------------------------------------------------------------
#include <vcl.h>
#pragma hdrstop

#include "Unit12.h"
#include "Unit8.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm12 *Form12;
//---------------------------------------------------------------------------
__fastcall TForm12::TForm12(TComponent* Owner)
	: TForm(Owner)
{
}

//---------------------------------------------------------------------------
void TForm12::ResetGame()
{
	for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
			FBoard[i][j] = ' ';

	FCurrentPlayer = 'X';
    TButton* Buttons[9] = {Button1, Button2, Button3, Button4, Button5, Button6, Button7, Button8, Button9};
    for (int i = 0; i < 9; i++)
        Buttons[i]->Caption = " ";
}

//---------------------------------------------------------------------------
void __fastcall TForm12::ButtonClick(TObject *Sender)
{
    int ButtonIndex = -1;
	int Row, Col;

    TButton* Buttons[9] = {Button1, Button2, Button3, Button4, Button5, Button6, Button7, Button8, Button9};
    for (int i = 0; i < 9; i++)
        if (Sender == Buttons[i])
        {
            ButtonIndex = i;
            break;
        }

    if (ButtonIndex == -1) return;

    Row = ButtonIndex / 3;
	Col = ButtonIndex % 3;

	if (FBoard[Row][Col] == ' ')
    {
		FBoard[Row][Col] = FCurrentPlayer;
		((TButton*)Sender)->Caption = FCurrentPlayer;


		if (CheckWin())
        {
            ShowMessage("Player " + String(FCurrentPlayer) + " wins!");
            ResetGame();
        }
        else if (CheckDraw())
        {
            ShowMessage("It's a draw!");
            ResetGame();
        }
		else
		{
			FCurrentPlayer = (FCurrentPlayer == 'X') ? 'O' : 'X';
        }
    }
}

//---------------------------------------------------------------------------
bool TForm12::CheckWin()
{
	for (int i = 0; i < 3; i++)
	{
		if ((FBoard[i][0] == FCurrentPlayer && FBoard[i][1] == FCurrentPlayer && FBoard[i][2] == FCurrentPlayer) ||
			(FBoard[0][i] == FCurrentPlayer && FBoard[1][i] == FCurrentPlayer && FBoard[2][i] == FCurrentPlayer))
			return true;
	}


	if ((FBoard[0][0] == FCurrentPlayer && FBoard[1][1] == FCurrentPlayer && FBoard[2][2] == FCurrentPlayer) ||
		(FBoard[0][2] == FCurrentPlayer && FBoard[1][1] == FCurrentPlayer && FBoard[2][0] == FCurrentPlayer))
		return true;

	return false;
}

//---------------------------------------------------------------------------
bool TForm12::CheckDraw()
{
	for (int i = 0; i < 3; i++)
		for (int j = 0; j < 3; j++)
			if (FBoard[i][j] == ' ')
				return false;
	return true;
}
//---------------------------------------------------------------------------

void __fastcall TForm12::resetClick(TObject *Sender)
{
    ResetGame();
}
//---------------------------------------------------------------------------

void __fastcall TForm12::FormCreate(TObject *Sender)
{
	ResetGame();
}
//---------------------------------------------------------------------------

void __fastcall TForm12::Image2Click(TObject *Sender)
{
	Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

