//---------------------------------------------------------------------------

#include <vcl.h>
#include <cstdlib>
#include <ctime>
#pragma hdrstop

#include "Unit10.h"
#include "Unit8.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"

#define MAZE_WIDTH  10
#define MAZE_HEIGHT 10

TForm10 *Form10;
//---------------------------------------------------------------------------

int maze[MAZE_WIDTH][MAZE_HEIGHT];

int playerX = 1;
int playerY = 1;

void GenerateMaze()
{
	std::srand(std::time(0));

	for (int x = 0; x < MAZE_WIDTH; ++x) {
		for (int y = 0; y < MAZE_HEIGHT; ++y) {
			if (x == 0 || y == 0 || x == MAZE_WIDTH - 1 || y == MAZE_HEIGHT - 1) {
				maze[x][y] = 1;
			} else {
				maze[x][y] = std::rand() % 2;
			}
		}
	}

	maze[1][1] = 0;
	maze[MAZE_WIDTH - 2][MAZE_HEIGHT - 2] = 0;
}

void DrawMaze(TCanvas *canvas)
{
    int cellSize = 40;
    int mazeWidth = MAZE_WIDTH * cellSize;
    int mazeHeight = MAZE_HEIGHT * cellSize;

	int offsetX = (1280 - mazeWidth) / 2;
	int offsetY = (720 - mazeHeight) / 2;

	for (int x = 0; x < MAZE_WIDTH; ++x) {
        for (int y = 0; y < MAZE_HEIGHT; ++y) {
            if (maze[x][y] == 1) {
				canvas->Brush->Color = clBlack;
			} else {
				canvas->Brush->Color = clWhite;
			}
            canvas->FillRect(Rect(offsetX + x * cellSize, offsetY + y * cellSize,
                                  offsetX + (x + 1) * cellSize, offsetY + (y + 1) * cellSize));
        }
    }

    canvas->Brush->Color = clRed;
    canvas->FillRect(Rect(offsetX + playerX * cellSize, offsetY + playerY * cellSize,
                          offsetX + (playerX + 1) * cellSize, offsetY + (playerY + 1) * cellSize));
}

void __fastcall TForm10::downClick(TObject *Sender)
{
	if (maze[playerX][playerY + 1] == 0)
	{
		playerY++;
		Invalidate();
	}
}

void __fastcall TForm10::rightClick(TObject *Sender)
{
	if (maze[playerX + 1][playerY] == 0)
	{
		playerX++;
		Invalidate();
	}
}

void __fastcall TForm10::leftClick(TObject *Sender)
{
	if (maze[playerX - 1][playerY] == 0)
	{
		playerX--;
		Invalidate();
	}
}

void __fastcall TForm10::upClick(TObject *Sender)
{
	if (maze[playerX][playerY - 1] == 0)
	{
		playerY--;
		Invalidate();
	}
}

__fastcall TForm10::TForm10(TComponent* Owner)
	: TForm(Owner)
{
	GenerateMaze();

	this->Position = poScreenCenter;

	down->OnClick = downClick;
	right->OnClick = rightClick;
	left->OnClick = leftClick;
	up->OnClick = upClick;
}

void __fastcall TForm10::FormPaint(TObject *Sender)
{
	DrawMaze(Canvas);
}

//---------------------------------------------------------------------------
void __fastcall TForm10::backbuttonClick(TObject *Sender)
{
	Form8->Show();
	this->Hide();
}
//---------------------------------------------------------------------------
