//---------------------------------------------------------------------------

#ifndef Unit19H
#define Unit19H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.MPlayer.hpp>
#include <Vcl.WinXPickers.hpp>
#include <Vcl.Imaging.pngimage.hpp>
//---------------------------------------------------------------------------
class TForm19 : public TForm
{
__published:	// IDE-managed Components
	TCheckBox *CheckBox1;
	TCheckBox *CheckBox2;
	TCheckBox *CheckBox3;
	TCheckBox *CheckBox4;
	TCheckBox *CheckBox5;
	TCheckBox *CheckBox6;
	TCheckBox *CheckBox7;
	TTimer *Timer1;
	TTimePicker *TimePicker1;
	TDatePicker *DatePicker1;
	TComboBox *ComboBox1;
	TMemo *Memo1;
	TMediaPlayer *MediaPlayer1;
	TImage *backbutton;
	TImage *Image1;
	TImage *set;
	TImage *stop;
	TImage *snooze;
	TImage *ring;
	TImage *clear;
	void __fastcall backbuttonClick(TObject *Sender);
	void __fastcall ringClick(TObject *Sender);
	void __fastcall setClick(TObject *Sender);
	void __fastcall Timer1Timer(TObject *Sender);
	void __fastcall clearClick(TObject *Sender);
	void __fastcall stopClick(TObject *Sender);
	void __fastcall snoozeClick(TObject *Sender);
private:	// User declarations
public:		// User declarations
	__fastcall TForm19(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm19 *Form19;
//---------------------------------------------------------------------------
#endif
