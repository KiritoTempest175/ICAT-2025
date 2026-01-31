#include <vcl.h>
#include <IdHTTP.hpp>
#include <IdSSLOpenSSL.hpp>
#include <System.IOUtils.hpp>
#include <System.JSON.hpp>
#include <windows.h>
#include <System.SysUtils.hpp>
#include <Vcl.Dialogs.hpp>
#pragma hdrstop
#pragma argsused

#include "Unit6.h"
#include "Unit2.h"

#pragma package(smart_init)
#pragma resource "*.dfm"
TForm6 *Form6;

String api_key = "AIzaSyBY92DKE45SYYrJwsH5tQ-2E_YLrC564Tc";
const String url = "https://generativelanguage.googleapis.com/v1beta/models/gemini-1.5-flash:generateContent?key=" + api_key;

/*bool LoadApiKeyFromFile(const String& filename) {
	try {
		if (FileExists(filename)) {
			api_key = TFile::ReadAllText(filename);
			api_key = Trim(api_key);
			if (api_key.IsEmpty()) {
				ShowMessage("API key file is empty.");
				return false;
			}
			return true;
		} else {
			ShowMessage("API key file not found: " + filename);
			return false;
		}
	} catch (const Exception& e) {
		ShowMessage("Error loading API key: " + e.Message);
		return false;
	}
}

void __fastcall TForm6::FormCreate(TObject *Sender) {
	SetDllDirectory(L"D:\\RAD\\Project1\\Win64\\Release");
	if (!LoadApiKeyFromFile("D:\\RAD\\z\\Project\\key.txt")) {
		Application->Terminate();
		return;
	}
} */

String chatWithGemini(const String& user_message) {
	try {
		TIdHTTP* HTTP = new TIdHTTP();
		TIdSSLIOHandlerSocketOpenSSL* SSL = new TIdSSLIOHandlerSocketOpenSSL();

		SSL->SSLOptions->Method = sslvTLSv1_2;
		SSL->SSLOptions->Mode = sslmClient;
		HTTP->IOHandler = SSL;
		HTTP->Request->ContentType = "application/json";
		HTTP->Request->CustomHeaders->Add("Authorization: Bearer " + api_key);
		HTTP->Request->CustomHeaders->Add("Accept: application/json");
		HTTP->ConnectTimeout = 5000;
		HTTP->ReadTimeout = 10000;

		String requestUrl = url + "?key=" + api_key;

		TJSONObject* jsonRequest = new TJSONObject();
		TJSONArray* contents = new TJSONArray();
		TJSONObject* contentObj = new TJSONObject();
		TJSONArray* parts = new TJSONArray();
        TJSONObject* part = new TJSONObject();

        part->AddPair("text", user_message);
        parts->AddElement(part);

        contentObj->AddPair("parts", parts);
        contents->AddElement(contentObj);

        jsonRequest->AddPair("contents", contents);

        String payload = jsonRequest->ToJSON();
        OutputDebugStringW(L"Payload sent to Gemini:\r\n");
        OutputDebugStringW(payload.c_str());
        OutputDebugStringW(L"\r\n");

        TStringStream* jsonStream = new TStringStream(payload, TEncoding::UTF8, false);

        String response = HTTP->Post(requestUrl, jsonStream);
        OutputDebugStringW(L"Raw API Response:\r\n");
        OutputDebugStringW(response.c_str());
        OutputDebugStringW(L"\r\n");

        TJSONObject* responseJson = static_cast<TJSONObject*>(TJSONObject::ParseJSONValue(response));
        if (responseJson) {
            TJSONArray* contentArray = dynamic_cast<TJSONArray*>(responseJson->GetValue("contents"));
            if (contentArray && contentArray->Count > 0) {
                TJSONObject* firstContent = dynamic_cast<TJSONObject*>(contentArray->Items[0]);
                if (firstContent) {
                    TJSONArray* partsArray = dynamic_cast<TJSONArray*>(firstContent->GetValue("parts"));
                    if (partsArray && partsArray->Count > 0) {
                        TJSONObject* partObj = dynamic_cast<TJSONObject*>(partsArray->Items[0]);
                        if (partObj) {
                            TJSONValue* replyMessageValue = partObj->GetValue("text");
                            if (replyMessageValue) {
                                delete HTTP;
                                delete SSL;
                                delete jsonRequest;
                                delete jsonStream;
                                delete responseJson;
                                return replyMessageValue->ToString();
                            }
                        }
                    }
                }
            }
        }

        delete HTTP;
        delete SSL;
        delete jsonRequest;
        delete jsonStream;
        delete responseJson;
        return "Error: Invalid JSON response from Gemini.";
    } catch (const Exception &e) {
        return "Error: " + e.Message;
    }
}

__fastcall TForm6::TForm6(TComponent* Owner)
    : TForm(Owner) {
    Edit1->Text = "";
}
void __fastcall TForm6::Image2Click(TObject *Sender)
{
    Form2->Show();
	this->Hide();
}
//---------------------------------------------------------------------------

void __fastcall TForm6::Image3Click(TObject *Sender)
{
String user_message = Edit1->Text;
	String response = chatWithGemini(user_message);

	if (Memo1 != nullptr) {
		Memo1->Lines->Add("Gemini's response:");
		Memo1->Lines->Add(response);
	} else {
		OutputDebugStringW(L"Memo1 is not assigned. Cannot display response.\r\n");
	}

	Edit1->Text = "";
}
//---------------------------------------------------------------------------

