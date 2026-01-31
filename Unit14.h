//---------------------------------------------------------------------------

#ifndef Unit14H
#define Unit14H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.CheckLst.hpp>
#include <Vcl.Imaging.pngimage.hpp>
//---------------------------------------------------------------------------
class TForm14 : public TForm
{
__published:	// IDE-managed Components
	TLabel *Balance;
	TLabel *Balance1;
	TEdit *Income;
	TEdit *Expense;
	TListBox *ListBox1;
	TSaveDialog *SaveDialog1;
	TOpenDialog *OpenDialog1;
	TImage *Image1;
	TImage *backbutton;
	TImage *Add_Income;
	TImage *Add_Expense;
	TImage *Save_Data;
	TImage *Load_Data;

	void __fastcall Add_IncomeClick(TObject *Sender);
	void __fastcall Add_ExpenseClick(TObject *Sender);
	void __fastcall Save_DataClick(TObject *Sender);
	void __fastcall Load_DataClick(TObject *Sender);
	void __fastcall backbuttonClick(TObject *Sender);

private:	// User declarations
public:		// User declarations
	double totalIncome = 0;
	double totalExpense = 0;
	double balance = 0;
	__fastcall TForm14(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm14 *Form14;
//---------------------------------------------------------------------------
#endif

