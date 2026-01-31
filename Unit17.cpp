#include <vcl.h>
#pragma hdrstop

#include "Unit17.h"
#include "Unit16.h"
#include <System.SysUtils.hpp>
#include <fstream>
#include <sstream>

#pragma package(smart_init)
#pragma resource "*.dfm"
TForm17 *Form17;

__fastcall TForm17::TForm17(TComponent* Owner)
	: TForm(Owner)
{
}

void __fastcall TForm17::FormCreate(TObject *Sender)
{
	LoadSessions();
}

void TForm17::RefreshSessionList()
{
	lstSessions->Items->Clear();
	for (size_t i = 0; i < studySessions.size(); i++)
	{
		lstSessions->Items->Add(studySessions[i].subject + " - " + DateTimeToStr(studySessions[i].dateTime));
	}

	if (lstSessions->Items->Count == 0) {
		edtSubject->Text = "";
		dtpDateTime->Date = Now();
	}
}

void __fastcall TForm17::btnAddSessionClick(TObject *Sender)
{
	String subject = edtSubject->Text;
	TDateTime dateTime = dtpDateTime->Date;

	if (subject.IsEmpty())
	{
		ShowMessage("Please enter a subject name.");
		return;
	}

	StudySession newSession = {subject, dateTime};
	studySessions.push_back(newSession);
	RefreshSessionList();
	edtSubject->Text = "";
	tmrCheckAlarm->Enabled = true;
}

void __fastcall TForm17::btnDeleteSessionClick(TObject *Sender)
{
	 int index = lstSessions->ItemIndex;
	if (index < 0 || index >= (int)studySessions.size()) {
		ShowMessage("Please select a session to delete.");
		return;
	}

	studySessions.erase(studySessions.begin() + index);
	RefreshSessionList();
	edtSubject->Text = "";
}

void __fastcall TForm17::btnSaveSessionClick(TObject *Sender)
{
	 std::ofstream file("StudySessions.txt");
	if (!file) {
		ShowMessage("Error saving sessions.");
		return;
	}

	for (const auto &session : studySessions) {
		file << session.subject.c_str() << "|" << session.dateTime.Val << "\n";
	}

	file.close();
	ShowMessage("Sessions saved successfully!");
	edtSubject->Text = "";
}

void TForm17::LoadSessions()
{
	studySessions.clear();
	std::ifstream file("sessions.txt");
	if (!file)
		return;

	std::string line;
	while (std::getline(file, line))
	{
		std::istringstream ss(line);
		std::string subject, dateTimeStr;

		if (std::getline(ss, subject, ',') && std::getline(ss, dateTimeStr))
		{
			StudySession session;
			session.subject = String(subject.c_str());
			session.dateTime = StrToDateTime(String(dateTimeStr.c_str()));
			studySessions.push_back(session);
		}
	}

	file.close();
	RefreshSessionList();
}

void __fastcall TForm17::tmrCheckAlarmTimer(TObject *Sender)
{
	TDateTime now = Now();
	for (const auto &session : studySessions)
	{
		if (session.dateTime == now)
		{
			ShowMessage("Reminder: " + session.subject + " is scheduled for now!");
		}
	}
}

void __fastcall TForm17::lstSessionsClick(TObject *Sender)
{
	int index = lstSessions->ItemIndex;
	if (index != -1 && index < static_cast<int>(studySessions.size()))
	{
		edtSubject->Text = studySessions[index].subject;
		dtpDateTime->Date = studySessions[index].dateTime;
	}
}
void __fastcall TForm17::backbuttonClick(TObject *Sender)
{
	Form16->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

