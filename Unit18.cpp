#include <vcl.h>
#pragma hdrstop

#include "Unit18.h"
#include "Unit16.h"
#pragma package(smart_init)
#pragma resource "*.dfm"
TForm18 *Form18;
__fastcall TForm18::TForm18(TComponent* Owner)
	: TForm(Owner)
{
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image2Click(TObject *Sender)
{
     if (!SubjectEdit->Text.IsEmpty()) {
        SubjectListBox->Items->Add(SubjectEdit->Text);
        SubjectEdit->Clear();
    }
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image3Click(TObject *Sender)
{
    	if (!NoteEdit->Text.IsEmpty()) {
		NoteListBox->Items->Add(NoteEdit->Text);
		NoteEdit->Clear();
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image4Click(TObject *Sender)
{
	if (SubjectListBox->ItemIndex != -1) {
		SubjectListBox->Items->Delete(SubjectListBox->ItemIndex);
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image5Click(TObject *Sender)
{
	if (NoteListBox->ItemIndex != -1) {
		NoteListBox->Items->Delete(NoteListBox->ItemIndex);
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image6Click(TObject *Sender)
{
	if (OpenPDFDialog->Execute()) {
		String filePath = OpenPDFDialog->FileName;
		PDFViewer->Navigate(filePath);
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image8Click(TObject *Sender)
{
	if (SaveDataDialog->Execute()) {
		TStringList *data = new TStringList;
		for (int i = 0; i < SubjectListBox->Items->Count; i++) {
			data->Add("Subject:" + SubjectListBox->Items->Strings[i]);
		}
		for (int i = 0; i < NoteListBox->Items->Count; i++) {
			data->Add("Note:" + NoteListBox->Items->Strings[i]);
		}
		data->SaveToFile(SaveDataDialog->FileName);
		delete data;
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::Image7Click(TObject *Sender)
{
    	if (LoadDataDialog->Execute()) {
		TStringList *data = new TStringList;
		data->LoadFromFile(LoadDataDialog->FileName);
		SubjectListBox->Items->Clear();
		NoteListBox->Items->Clear();
		for (int i = 0; i < data->Count; i++) {
			if (Pos("Subject:", data->Strings[i]) == 1) {
				SubjectListBox->Items->Add(data->Strings[i].SubString(9, data->Strings[i].Length()));
			}
			else if (Pos("Note:", data->Strings[i]) == 1) {
				NoteListBox->Items->Add(data->Strings[i].SubString(6, data->Strings[i].Length()));
			}
		}
		delete data;
	}
}
//---------------------------------------------------------------------------

void __fastcall TForm18::backbuttonClick(TObject *Sender)
{
	Form16->Show();
    this->Hide();
}
//---------------------------------------------------------------------------

