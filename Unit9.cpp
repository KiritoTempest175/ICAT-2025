#include <vcl.h>
#include <random>
#pragma hdrstop

#include "Unit9.h"
#include "Unit8.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm9 *Form9;
//---------------------------------------------------------------------------

const int GRID_SIZE = 4;
int cards[GRID_SIZE][GRID_SIZE];
TButton* buttons[GRID_SIZE][GRID_SIZE];
int firstCardX = -1, firstCardY = -1;
bool waitingForMatch = false;

__fastcall TForm9::TForm9(TComponent* Owner)
    : TForm(Owner)
{
	this->Position = poScreenCenter;

	srand(time(0));
	initializeGame();
}
//---------------------------------------------------------------------------

void TForm9::initializeGame()
{
	int values[GRID_SIZE * GRID_SIZE / 2];
	for (int i = 0; i < GRID_SIZE * GRID_SIZE / 2; i++) values[i] = i + 1;

	int shuffled[GRID_SIZE * GRID_SIZE];
	for (int i = 0; i < GRID_SIZE * GRID_SIZE; i++)
	{
		shuffled[i] = values[i / 2];
	}

    std::random_device rd;
    std::mt19937 g(rd());
    std::shuffle(&shuffled[0], &shuffled[GRID_SIZE * GRID_SIZE], g);

    int index = 0;
	int buttonSize = 50;
	int spacing = 10;

    int totalWidth = GRID_SIZE * buttonSize + (GRID_SIZE - 1) * spacing;
    int totalHeight = GRID_SIZE * buttonSize + (GRID_SIZE - 1) * spacing;
    int startX = (this->ClientWidth - totalWidth) / 2;
    int startY = (this->ClientHeight - totalHeight) / 2;

    for (int i = 0; i < GRID_SIZE; i++) {
        for (int j = 0; j < GRID_SIZE; j++) {
            cards[i][j] = shuffled[index++];
            buttons[i][j] = new TButton(this);
            buttons[i][j]->Parent = this;
            buttons[i][j]->Left = startX + j * (buttonSize + spacing);
            buttons[i][j]->Top = startY + i * (buttonSize + spacing);
            buttons[i][j]->Width = buttonSize;
            buttons[i][j]->Height = buttonSize;
            buttons[i][j]->Caption = "?";
            buttons[i][j]->Tag = i * GRID_SIZE + j;
            buttons[i][j]->OnClick = Button1Click;
        }
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm9::Button1Click(TObject *Sender)
{
    TButton *btn = dynamic_cast<TButton*>(Sender);
    if (!btn) return;
    int index = btn->Tag;
    int x = index / GRID_SIZE, y = index % GRID_SIZE;

    if (waitingForMatch || btn->Caption != "?") return;

    btn->Caption = IntToStr(cards[x][y]);

    if (firstCardX == -1) {
        firstCardX = x;
        firstCardY = y;
    } else {
        waitingForMatch = true;
        Application->ProcessMessages();
        Sleep(500);

        if (cards[firstCardX][firstCardY] == cards[x][y]) {
            buttons[firstCardX][firstCardY]->Enabled = false;
            buttons[x][y]->Enabled = false;
        } else {
            buttons[firstCardX][firstCardY]->Caption = "?";
            btn->Caption = "?";
        }
        firstCardX = -1;
        firstCardY = -1;
        waitingForMatch = false;
	}
}
//---------------------------------------------------------------------------

__fastcall TForm9::~TForm9()
{
    for (int i = 0; i < GRID_SIZE; i++) {
        for (int j = 0; j < GRID_SIZE; j++) {
            delete buttons[i][j];
        }
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm9::Image3Click(TObject *Sender)
{
	initializeGame();
}
//---------------------------------------------------------------------------
void __fastcall TForm9::Image2Click(TObject *Sender)
{
    Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

