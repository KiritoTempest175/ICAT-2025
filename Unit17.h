#ifndef Unit17H
#define Unit17H

#include <System.Classes.hpp>
#include <Vcl.Controls.hpp>
#include <Vcl.StdCtrls.hpp>
#include <Vcl.Forms.hpp>
#include <Vcl.ComCtrls.hpp>
#include <Vcl.ExtCtrls.hpp>
#include <Vcl.Imaging.pngimage.hpp>
#include <vector>

class TForm17 : public TForm
{
__published:
	TEdit *edtSubject;
	TDateTimePicker *dtpDateTime;
	TListBox *lstSessions;
	TTimer *tmrCheckAlarm;
	TImage *Image1;
	TImage *btnAddSession;
	TImage *btnDeleteSession;
	TImage *btnSaveSession;
	TImage *backbutton;

	void __fastcall btnAddSessionClick(TObject *Sender);
	void __fastcall btnSaveSessionClick(TObject *Sender);
	void __fastcall btnDeleteSessionClick(TObject *Sender);
	void __fastcall tmrCheckAlarmTimer(TObject *Sender);
	void __fastcall lstSessionsClick(TObject *Sender);
	void __fastcall FormCreate(TObject *Sender);
	void __fastcall backbuttonClick(TObject *Sender);

private:
	struct StudySession {
		String subject;
		TDateTime dateTime;
	};

	std::vector<StudySession> studySessions;

	void RefreshSessionList();
	void LoadSessions();
	void SaveSessions();

public:
	__fastcall TForm17(TComponent* Owner);
};

extern PACKAGE TForm17 *Form17;
#endif
