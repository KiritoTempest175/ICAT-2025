#include <vcl.h>
#pragma hdrstop
#include <System.Classes.hpp>
#include <fstream>

#include "Unit28.h"
#include "Unit20.h"
//---------------------------------------------------------------------------
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm28 *Form28;
//---------------------------------------------------------------------------
__fastcall TForm28::TForm28(TComponent* Owner)
	: TForm(Owner)
{
}

void __fastcall TForm28::btnUpdateCVClick(TObject *Sender) {
    memoPreview->Lines->Clear();
    memoPreview->Lines->Add("==== CV DETAILS ====");
    memoPreview->Lines->Add("");
    memoPreview->Lines->Add("Full Name: " + edtFullName->Text);
    memoPreview->Lines->Add("Email: " + edtEmail->Text);
    memoPreview->Lines->Add("Phone: " + edtPhone->Text);
    memoPreview->Lines->Add("");

    memoPreview->Lines->Add("Degree: " + comboDegree->Text);

    memoPreview->Lines->Add("== Education ==");
    memoPreview->Lines->Add(memoEducation->Text);
    memoPreview->Lines->Add("");

    memoPreview->Lines->Add("Experience Duration: " + comboExpDuration->Text);

    memoPreview->Lines->Add("== Work Experience ==");
    memoPreview->Lines->Add(memoWork->Text);
    memoPreview->Lines->Add("");

	memoPreview->Lines->Add("== Skills ==");
    if(chkRAD->Checked)
        memoPreview->Lines->Add("- RAD Studio");
    if(chkFlutter->Checked)
        memoPreview->Lines->Add("- Flutter");
    if(chkAdobe->Checked)
        memoPreview->Lines->Add("- Adobe");

    memoPreview->Lines->Add("");
    memoPreview->Lines->Add("== Projects ==");
    memoPreview->Lines->Add(memoProjects->Text);
}


void __fastcall TForm28::btnGenerateTXTClick(TObject *Sender) {
	if (SaveDialogCV->Execute()) {
		try {
			AnsiString fileName = SaveDialogCV->FileName;

			std::ofstream file(fileName.c_str(), std::ios::out);
			if (file.is_open()) {
				for (int i = 0; i < memoPreview->Lines->Count; i++) {
					file << AnsiString(memoPreview->Lines->Strings[i]).c_str() << "\n";
				}
				file.close();
				ShowMessage("CV saved successfully!");
			} else {
				ShowMessage("Error opening file for writing.");
			}
		}
		catch (Exception &e) {
			ShowMessage("Error saving file: " + e.Message);
		}
	}
}

void __fastcall TForm28::Image4Click(TObject *Sender)
{
	Form20->Show();
	this->Hide();
}


