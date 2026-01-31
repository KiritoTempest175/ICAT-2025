//---------------------------------------------------------------------------

#ifndef Unit18H
#define Unit18H

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <SHDocVw.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.OleCtrls.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>

class TForm18 : public TForm
{
__published:
	TListBox *SubjectListBox;
	TEdit *SubjectEdit;
	TListBox *NoteListBox;
	TEdit *NoteEdit;
	TMemo *NoteMemo;
	TOpenDialog *OpenPDFDialog;
	TWebBrowser *PDFViewer;
	TSaveDialog *SaveDataDialog;
	TOpenDialog *LoadDataDialog;
	TImage *backbutton;
	TImage *Image1;
	TImage *Image2;
	TImage *Image3;
	TImage *Image4;
	TImage *Image5;
	TImage *Image6;
	TImage *Image7;
	TImage *Image8;
	void __fastcall Image2Click(TObject *Sender);
	void __fastcall Image3Click(TObject *Sender);
	void __fastcall Image4Click(TObject *Sender);
	void __fastcall Image5Click(TObject *Sender);
	void __fastcall Image6Click(TObject *Sender);
	void __fastcall Image8Click(TObject *Sender);
	void __fastcall Image7Click(TObject *Sender);
	void __fastcall backbuttonClick(TObject *Sender);
private:
public:
	__fastcall TForm18(TComponent* Owner);
};
extern PACKAGE TForm18 *Form18;
#endif
