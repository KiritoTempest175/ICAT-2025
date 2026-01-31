#ifndef Unit28H
#define Unit28H
//---------------------------------------------------------------------------
#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.Dialogs.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>
#pragma hdrstop

//---------------------------------------------------------------------------
class TForm28 : public TForm
{
__published:	// IDE-managed Components
	TEdit *edtFullName;
	TEdit *edtEmail;
	TEdit *edtPhone;
	TMemo *memoEducation;
	TMemo *memoWork;
	TMemo *memoProjects;
	TMemo *memoPreview;
	TSaveDialog *SaveDialogCV;
	TImage *Image1;
	TImage *Image2;
	TImage *Image3;
	TImage *Image4;
	TComboBox *comboDegree;
	TComboBox *comboExpDuration;
	TCheckBox *chkRAD;
	TCheckBox *chkFlutter;
	TCheckBox *chkAdobe;

	void __fastcall btnUpdateCVClick(TObject *Sender);
	void __fastcall btnGenerateTXTClick(TObject *Sender);
	void __fastcall Image4Click(TObject *Sender);

private:	// User declarations
public:		// User declarations
	__fastcall TForm28(TComponent* Owner);
};
//---------------------------------------------------------------------------
extern PACKAGE TForm28 *Form28;
//---------------------------------------------------------------------------
#endif

